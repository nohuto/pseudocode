/*
 * XREFs of AslStringDuplicate @ 0x18003CD1C
 * Callers:
 *     AslRegistryGetString @ 0x18003CBEC (AslRegistryGetString.c)
 * Callees:
 *     RtlStringCchCopyW @ 0x18003CE28 (RtlStringCchCopyW.c)
 *     AslLogCallPrintf @ 0x1804DDCD4 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslStringDuplicate(wchar_t **Duplicate, const wchar_t *Source)
{
  const wchar_t *v4; // rax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  wchar_t *Heap; // rax
  wchar_t *v10; // rdi
  int v11; // eax
  const char *v13; // r9
  unsigned __int64 v14; // r8
  int v15; // [rsp+20h] [rbp-28h]
  unsigned __int64 SourceCch; // [rsp+50h] [rbp+8h]

  *Duplicate = 0LL;
  if ( Source )
  {
    v4 = Source;
    v5 = 0x7FFFFFFFLL;
    do
    {
      if ( !*v4 )
        break;
      ++v4;
      --v5;
    }
    while ( v5 );
    v6 = v5 == 0 ? 0xC000000D : 0;
    if ( v5 )
      v7 = 0x7FFFFFFF - v5;
    else
      v7 = 0LL;
    if ( !v5 )
    {
      v13 = "RtlStringCchLengthW failed [%x]";
      v14 = 564LL;
LABEL_22:
      v15 = v6;
LABEL_24:
      AslLogCallPrintf(1u, "AslStringDuplicate", v14, v13, v15);
      return v6;
    }
    v8 = -1LL;
    if ( v7 + 1 >= v7 )
      v8 = v7 + 1;
    v6 = v7 + 1 < v7 ? 0xC0000095 : 0;
    SourceCch = v8;
    if ( v7 + 1 < v7 )
    {
      v13 = "SIZE_T arithmetic failed [%x]";
      v14 = 575LL;
      goto LABEL_22;
    }
    if ( !is_mul_ok(v8, 2uLL) )
    {
      v6 = -1073741675;
      v15 = -1073741675;
      v13 = "SIZE_T arithmetic failed [%x]";
      v14 = 581LL;
      goto LABEL_24;
    }
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * v8);
    v10 = Heap;
    if ( Heap )
    {
      v11 = RtlStringCchCopyW(Heap, SourceCch, Source);
      v6 = v11;
      if ( v11 < 0 )
      {
        AslLogCallPrintf(1u, "AslStringDuplicate", 0x256uLL, "RtlStringCchCopyW failed [%x]", v11);
      }
      else
      {
        *Duplicate = v10;
        v6 = 0;
        v10 = 0LL;
      }
      if ( v10 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    }
    else
    {
      v6 = -1073741801;
      AslLogCallPrintf(1u, "AslStringDuplicate", 0x24CuLL, "Out of memory");
    }
  }
  else
  {
    return 0;
  }
  return v6;
}
