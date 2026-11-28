/*
 * XREFs of sub_1800017E4 @ 0x1800017E4
 * Callers:
 *     EnumSystemGeoID @ 0x1800536E0 (EnumSystemGeoID.c)
 * Callees:
 *     CheckIfExcludedNationsListIsAllowed @ 0x18000188C (CheckIfExcludedNationsListIsAllowed.c)
 *     OpenRegKeyForUser @ 0x18001BC00 (OpenRegKeyForUser.c)
 *     QueryRegValue @ 0x1800295A0 (QueryRegValue.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

_WORD *__fastcall sub_1800017E4(unsigned int *a1)
{
  unsigned int v1; // ebx
  _WORD *Heap; // rdi
  HANDLE v5; // rsi
  _WORD *v6; // rsi
  _WORD *v7; // rcx
  __int16 v8; // ax
  wchar_t *i; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  wchar_t *v12; // r8
  HANDLE Handle; // [rsp+38h] [rbp-D0h] BYREF
  wchar_t *Context; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE *v15; // [rsp+48h] [rbp-C0h]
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
      if ( (int)OpenRegKeyForUser(&Handle, 1) >= 0 )
      {
        v5 = Handle;
        if ( !Handle )
          return Heap;
        memset_0(v16, 0, 0x214uLL);
        if ( (int)QueryRegValue(v5, 1, 0LL) >= 0 && v15 )
        {
          v6 = &v15[*((unsigned int *)v15 + 2)];
          v7 = v6;
          v8 = *v6;
          if ( *v6 )
          {
            do
            {
              if ( v8 == 59 )
                ++v1;
              v8 = *++v7;
            }
            while ( *v7 );
            if ( v1 && *(v7 - 1) != 59 )
              ++v1;
          }
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 6LL * v1);
          if ( Heap )
          {
            Context = 0LL;
            for ( i = v6; ; i = 0LL )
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
            qsort(Heap, *a1, 6uLL, CompareFunction);
          }
        }
      }
    }
  }
  if ( Handle )
    NtClose(Handle);
  return Heap;
}
