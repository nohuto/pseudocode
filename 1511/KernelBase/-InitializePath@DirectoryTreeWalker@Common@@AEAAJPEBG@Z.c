/*
 * XREFs of ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1800BB6B4
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800BBA84 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002EB24 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800309A0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18006C40C (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z @ 0x1800BB7E4 (-IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::InitializePath(Common::DirectoryTreeWalker *this, unsigned __int16 *a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // rbx
  char *Heap; // rax
  unsigned __int16 *v7; // rdi
  unsigned __int16 *v8; // r8
  unsigned __int16 *v9; // rcx
  bool v10; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v11[4]; // [rsp+38h] [rbp-20h] BYREF
  bool v12; // [rsp+70h] [rbp+18h] BYREF
  bool v13; // [rsp+78h] [rbp+20h] BYREF

  result = Common::DirectoryTreeWalker::IsRootValidToWalk(a2, v11, &v12, &v10, &v13);
  if ( !(_DWORD)result )
  {
    v5 = v11[0];
    if ( !v12 )
    {
      if ( v13 )
        v5 = v11[0] + 6;
      else
        v5 = v11[0] + 4;
    }
    if ( v5 <= 0x7FFF )
    {
      Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10000uLL);
      v7 = (unsigned __int16 *)Heap;
      if ( Heap )
      {
        if ( v12 )
        {
          RtlStringCchCopyW(Heap, 0x8000LL, (char *)a2);
        }
        else
        {
          if ( v13 )
          {
            RtlStringCchCopyW(Heap, 0x8000LL, (char *)L"\\\\?\\UNC\\");
            v8 = a2 + 2;
          }
          else
          {
            RtlStringCchCopyW(Heap, 0x8000LL, (char *)L"\\\\?\\");
            v8 = a2;
          }
          RtlStringCchCatW(v7, 0x8000LL, (char *)v8);
        }
        if ( v7[v5 - 1] == 92 )
          v7[--v5] = 0;
        v9 = (unsigned __int16 *)*((_QWORD *)this + 1);
        if ( v9 != v7 )
        {
          AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v9);
          *((_QWORD *)this + 1) = v7;
        }
        *((_QWORD *)this + 2) = v5;
        result = 0LL;
        *((_QWORD *)this + 3) = v5;
      }
      else
      {
        return 14LL;
      }
    }
    else
    {
      return 206LL;
    }
  }
  return result;
}
