/*
 * XREFs of ?_EnumRegEntries@CINIPropStg@@IEAAJPEAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x180341958
 * Callers:
 *     ?Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x180340C20 (-Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800F62A8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CINIPropStg::_EnumRegEntries(__int64 a1, HDPA *a2)
{
  int appended; // edi
  HKEY v4; // rcx
  DWORD v6; // ebp
  DWORD v7; // edx
  int v8; // eax
  _OWORD *v9; // rbx
  void *v10; // rcx
  HLOCAL hMem; // [rsp+40h] [rbp-58h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-50h] BYREF
  WCHAR pszSrc[16]; // [rsp+50h] [rbp-48h] BYREF

  appended = 0;
  v4 = *(HKEY *)(a1 + 144);
  if ( v4 )
  {
    v6 = 0;
    v7 = 0;
    while ( 1 )
    {
      cchName = 15;
      if ( RegEnumKeyExW(v4, v7, pszSrc, &cchName, 0LL, 0LL, 0LL, 0LL) )
        break;
      ++v6;
      appended = -2147287032;
      if ( (int)CTLocalAllocPolicy::Alloc(v10, 64, 0x14uLL, &hMem) >= 0 )
      {
        v8 = StrToIntW(pszSrc);
        v9 = hMem;
        *((_DWORD *)hMem + 4) = v8;
        if ( (unsigned int)(v8 - 2) > 0x7FFFFFFD )
        {
          appended = 0;
        }
        else
        {
          *v9 = *(_OWORD *)*(_QWORD *)(a1 + 48);
          appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(a2, v9);
          if ( appended >= 0 )
          {
            v9 = 0LL;
            hMem = 0LL;
          }
        }
        if ( v9 )
          LocalFree(v9);
      }
      v7 = v6;
      v4 = *(HKEY *)(a1 + 144);
    }
  }
  return (unsigned int)appended;
}
