/*
 * XREFs of ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x18003DA58
 * Callers:
 *     PiiFilterCreate @ 0x1800CD1BC (PiiFilterCreate.c)
 * Callees:
 *     AslEnvBuildBasic @ 0x18003BFC8 (AslEnvBuildBasic.c)
 *     ?PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z @ 0x18003DEC0 (-PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z.c)
 *     AslLogCallPrintf @ 0x1804DDCD4 (AslLogCallPrintf.c)
 */

__int64 __fastcall PiiFilterpAddEnvironment(_PII_FILTER *PiiFilter)
{
  wchar_t *Heap; // rsi
  unsigned __int64 v3; // rbp
  int v4; // eax
  int v5; // ebx
  wchar_t *v6; // rdi
  __int64 v7; // rax
  wchar_t *v8; // rax
  wchar_t *v9; // rbx
  __int64 v10; // rax
  wchar_t *Environment; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 EnvironmentSize; // [rsp+70h] [rbp+18h] BYREF

  Environment = 0LL;
  Heap = 0LL;
  v3 = 0LL;
  v4 = AslEnvBuildBasic(&Environment, &EnvironmentSize);
  v5 = v4;
  if ( v4 < 0 )
  {
    AslLogCallPrintf(1u, "PiiFilterpAddEnvironment", 0xF9uLL, "Failed to build environment [%x]", v4);
  }
  else
  {
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x208uLL);
    if ( Heap )
    {
      v6 = Environment;
      if ( EnvironmentSize )
      {
        while ( 1 )
        {
          v7 = -1LL;
          do
            ++v7;
          while ( v6[v7] );
          v3 += v7 + 1;
          if ( *v6 )
          {
            v8 = wcschr(v6, 0x3Du);
            v9 = v8;
            if ( !v8 )
              goto LABEL_12;
            *v8 = 0;
            wcscpy_s(Heap, 0x104uLL, L"%");
            wcscat_s(Heap, 0x104uLL, v6);
            wcscat_s(Heap, 0x104uLL, L"%");
            *v9 = 61;
            v5 = PiiFilterpAddItemSorted(PiiFilter, v9 + 1, Heap);
            if ( v5 < 0 )
              break;
          }
          v10 = -1LL;
          do
            ++v10;
          while ( v6[v10] );
          v6 += v10 + 1;
          if ( v3 >= EnvironmentSize )
            goto LABEL_12;
        }
        AslLogCallPrintf(1u, "PiiFilterpAddEnvironment", 0x11CuLL, "Out of memory");
      }
      else
      {
LABEL_12:
        v5 = 0;
      }
    }
    else
    {
      AslLogCallPrintf(1u, "PiiFilterpAddEnvironment", 0xFFuLL, "Out of memory");
      v5 = -1073741801;
    }
  }
  if ( Environment )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Environment);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)v5;
}
