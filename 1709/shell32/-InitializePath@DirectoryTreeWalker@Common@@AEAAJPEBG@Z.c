/*
 * XREFs of ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1804B08FC
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1804B0CFC (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z @ 0x1804B0A34 (-IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1804B0B10 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1804B0B74 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::InitializePath(
        Common::DirectoryTreeWalker *this,
        const unsigned __int16 *a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // rbx
  unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // rdi
  unsigned __int64 v8; // rdx
  const unsigned __int16 *v9; // r8
  unsigned __int16 *v10; // rcx
  bool v11; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v12[4]; // [rsp+38h] [rbp-20h] BYREF
  bool v13; // [rsp+70h] [rbp+18h] BYREF
  bool v14; // [rsp+78h] [rbp+20h] BYREF

  result = Common::DirectoryTreeWalker::IsRootValidToWalk(a2, v12, &v13, &v11, &v14);
  if ( !(_DWORD)result )
  {
    v5 = v12[0];
    if ( !v13 )
    {
      if ( v14 )
        v5 = v12[0] + 6;
      else
        v5 = v12[0] + 4;
    }
    if ( v5 <= 0x7FFF )
    {
      v6 = (unsigned __int16 *)DirectUI::HAllocAndZero((DirectUI *)0x10000);
      v7 = v6;
      if ( v6 )
      {
        if ( v13 )
        {
          RtlStringCchCopyW(v6, 0x8000uLL, a2);
        }
        else
        {
          if ( v14 )
          {
            RtlStringCchCopyW(v6, 0x8000uLL, L"\\\\?\\UNC\\");
            v9 = a2 + 2;
          }
          else
          {
            RtlStringCchCopyW(v6, 0x8000uLL, L"\\\\?\\");
            v9 = a2;
          }
          RtlStringCchCatW(v7, v8, v9);
        }
        if ( v7[v5 - 1] == 92 )
          v7[--v5] = 0;
        v10 = (unsigned __int16 *)*((_QWORD *)this + 1);
        if ( v10 != v7 )
        {
          CZeroInitNew::operator delete(v10);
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
