/*
 * XREFs of ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x1800AEC3C
 * Callers:
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x1800AEE90 (-_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV?$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z @ 0x1800AE964 (-_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV-$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z.c)
 *     ?_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV?$CDSA@URecycleBinEntry@@@@PEAPEAG@Z @ 0x1800AEA60 (-_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV-$CDSA@URecycleBinEntry@@@@PEAPEAG@Z.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 */

__int64 __fastcall CRecycleBinManager::_ValidateRegLastEnum(CRecycleBinManager *this, HKEY a2, struct IRecycleBin *a3)
{
  int RegLastEnum; // eax
  __int64 v6; // rcx
  __int64 v7; // rbx
  int v8; // eax
  struct _DSA *v9; // rcx
  _DWORD *v11; // rax
  CRecycleBinBase *Ptr; // rax
  __int64 v13; // rcx
  int v14; // eax
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  HDSA hdsa; // [rsp+58h] [rbp+20h] BYREF

  hdsa = 0LL;
  RegLastEnum = CRecycleBinManager::_GetRegLastEnum((__int64)this, a2, &hdsa, (WCHAR **)&pv);
  v7 = RegLastEnum;
  if ( RegLastEnum >= 0 )
  {
    if ( a3 )
    {
      v8 = CRecycleBinManager::_ValidateRecycleBin(v6, &hdsa, a3);
      v9 = hdsa;
      LODWORD(v7) = v8;
    }
    else
    {
      while ( 1 )
      {
        v11 = (_DWORD *)*((_QWORD *)this + 8);
        if ( v11 )
          LODWORD(v11) = *v11;
        if ( (__int64)a3 >= (int)v11 || v7 < 0 )
          break;
        Ptr = (CRecycleBinBase *)g_pfn_DPA_GetPtr(*((HDPA *)this + 8), (INT_PTR)a3);
        CRecycleBinManager::_ValidateRecycleBin(v13, &hdsa, Ptr);
        a3 = (struct IRecycleBin *)((char *)a3 + 1);
      }
      v9 = hdsa;
      if ( hdsa )
        v14 = *(_DWORD *)hdsa;
      else
        v14 = 0;
      LODWORD(v7) = 0;
      if ( v14 > 0 )
        LODWORD(v7) = -2147467259;
    }
    if ( v9 )
      DSA_Destroy(v9);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v7;
}
