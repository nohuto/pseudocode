/*
 * XREFs of InitalizeGeoIDExclusionList @ 0x180057730
 * Callers:
 *     EnumSystemGeoID @ 0x180057610 (EnumSystemGeoID.c)
 * Callees:
 *     QueryRegValue @ 0x18002770C (QueryRegValue.c)
 *     OpenRegKeyForUser @ 0x180029C30 (OpenRegKeyForUser.c)
 *     CheckIfExcludedNationsListIsAllowed @ 0x1800577D8 (CheckIfExcludedNationsListIsAllowed.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

_WORD *__fastcall InitalizeGeoIDExclusionList(unsigned int *a1)
{
  unsigned int v1; // ebx
  _WORD *Heap; // rdi
  HANDLE v5; // rsi
  char *v6; // rsi
  char *v7; // rcx
  __int16 v8; // ax
  wchar_t *i; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  wchar_t *v12; // r8
  wchar_t *Context; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C8h] BYREF
  char *v15; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v16[544]; // [rsp+58h] [rbp-B0h] BYREF

  Handle = 0LL;
  v1 = 0;
  v15 = v16;
  Heap = 0LL;
  Context = 0LL;
  if ( (unsigned int)CheckIfExcludedNationsListIsAllowed() )
  {
    if ( a1 )
    {
      *a1 = 0;
      if ( (int)OpenRegKeyForUser(
                  &Handle,
                  L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
                  (size_t *)L"\\Nls\\GeoIDs",
                  0x20019u,
                  1u) >= 0 )
      {
        v5 = Handle;
        if ( !Handle )
          return Heap;
        memset_0(v16, 0, 0x214uLL);
        if ( (int)QueryRegValue(v5, L"ExcludedNations", (void **)&v15, 0x214u, 1, 0LL) >= 0 && v15 )
        {
          v6 = &v15[*((unsigned int *)v15 + 2)];
          v7 = v6;
          v8 = *(_WORD *)v6;
          if ( *(_WORD *)v6 )
          {
            do
            {
              if ( v8 == 59 )
                ++v1;
              v7 += 2;
              v8 = *(_WORD *)v7;
            }
            while ( *(_WORD *)v7 );
            if ( v1 && *((_WORD *)v7 - 1) != 59 )
              ++v1;
          }
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 6LL * v1);
          if ( Heap )
          {
            Context = 0LL;
            for ( i = (wchar_t *)v6; ; i = 0LL )
            {
              v12 = wcstok_s(i, L";", &Context);
              if ( !v12 || *a1 >= v1 )
                break;
              v10 = -1LL;
              do
                ++v10;
              while ( v12[v10] );
              if ( v10 == 2 )
              {
                v11 = 3 * *a1;
                Heap[v11] = *v12;
                Heap[(unsigned int)(v11 + 1)] = v12[1];
                Heap[(unsigned int)(v11 + 2)] = 0;
                ++*a1;
              }
            }
            qsort(Heap, *a1, 6uLL, CompareStringsCaseInsensitive);
          }
        }
      }
    }
  }
  if ( Handle )
    NtClose(Handle);
  return Heap;
}
