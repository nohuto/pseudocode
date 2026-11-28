/*
 * XREFs of ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1800CDDC0
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800CE1BC (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180016DE0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180018B80 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180020F30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z @ 0x1800CDF78 (-IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::InitializePath(Common::DirectoryTreeWalker *this, unsigned __int16 *a2)
{
  __int64 result; // rax
  unsigned __int16 *v5; // rbx
  unsigned __int16 *v6; // rdi
  __int64 v7; // rdx
  unsigned __int16 *v8; // rcx
  unsigned __int16 v9; // ax
  unsigned __int16 *v10; // r8
  unsigned __int16 v11; // ax
  unsigned __int16 *v12; // rcx
  bool v13; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 *v14; // [rsp+38h] [rbp-20h] BYREF
  bool v15; // [rsp+70h] [rbp+18h] BYREF
  bool v16; // [rsp+78h] [rbp+20h] BYREF

  result = Common::DirectoryTreeWalker::IsRootValidToWalk(a2, (unsigned __int64 *)&v14, &v15, &v13, &v16);
  if ( !(_DWORD)result )
  {
    v5 = v14;
    if ( !v15 )
    {
      if ( v16 )
        v5 = v14 + 3;
      else
        v5 = v14 + 2;
    }
    if ( (unsigned __int64)v5 <= 0x7FFF )
    {
      v14 = 0LL;
      Common::GlobalHeap::Alloc(0x10000uLL, (void **)&v14);
      v6 = v14;
      if ( v14 )
      {
        v7 = 0x8000LL;
        v8 = v14;
        if ( v15 )
        {
          RtlStringCchCopyW((char *)v14, 0x8000LL, (char *)a2);
        }
        else
        {
          if ( v16 )
          {
            while ( v7 != -2147450878 )
            {
              v9 = *(unsigned __int16 *)((char *)v8 + (char *)L"\\\\?\\UNC\\" - (char *)v6);
              if ( !v9 )
                break;
              *v8++ = v9;
              if ( !--v7 )
              {
                --v8;
                break;
              }
            }
            v10 = a2 + 2;
          }
          else
          {
            while ( v7 != -2147450878 )
            {
              v11 = *(unsigned __int16 *)((char *)v8 + (char *)L"\\\\?\\" - (char *)v6);
              if ( !v11 )
                break;
              *v8++ = v11;
              if ( !--v7 )
              {
                --v8;
                break;
              }
            }
            v10 = a2;
          }
          *v8 = 0;
          RtlStringCchCatW(v6, 0x8000LL, (char *)v10);
        }
        if ( v6[(_QWORD)v5 - 1] == 92 )
        {
          v6[(_QWORD)v5 - 1] = 0;
          v5 = (unsigned __int16 *)((char *)v5 - 1);
        }
        v12 = (unsigned __int16 *)*((_QWORD *)this + 1);
        if ( v12 != v6 )
        {
          Common::GlobalHeap::Free(v12);
          *((_QWORD *)this + 1) = v6;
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
