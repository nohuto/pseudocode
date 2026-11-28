/*
 * XREFs of ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z @ 0x180006244
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1801214C0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?CPL_AddToRecentDocsByPath@@YAXPEBG@Z @ 0x1800063CC (-CPL_AddToRecentDocsByPath@@YAXPEBG@Z.c)
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18000642C (-CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHParseDisplayName @ 0x180107270 (SHParseDisplayName.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1801130F0 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall COpenControlPanel::_AddtoRecentDocs(COpenControlPanel *this, const unsigned __int16 *a2, char a3)
{
  int v5; // esi
  __int64 v7; // r9
  wchar_t *v8; // rax
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  struct _ITEMIDLIST_RELATIVE *v11; // [rsp+58h] [rbp-18h] BYREF

  v5 = 0;
  if ( a2 && *a2 && !a3 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a2[v7] );
    v5 = _AllocStringWorker<CTCoAllocPolicy>((_DWORD)this, (_DWORD)a2, (_DWORD)a2, v7);
    if ( v5 >= 0 )
    {
      v8 = wcschr(0LL, 0x3Fu);
      if ( v8 )
      {
        if ( *v8 == *a2 )
        {
          CPL_AddToRecentDocsByPath((const unsigned __int16 *)this + 82);
LABEL_20:
          CoTaskMemFree(0LL);
          return (unsigned int)v5;
        }
        *v8 = 0;
      }
      ppidl = 0LL;
      v5 = SHParseDisplayName((PCWSTR)this + 82, 0LL, &ppidl, 0, 0LL);
      if ( v5 >= 0 )
      {
        v5 = SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 &v11,
                 0LL);
          if ( v5 >= 0 )
          {
            v5 = _ILCombineAndFree((struct _ITEMIDLIST_RELATIVE *)ppidl, v11, (struct _ITEMIDLIST_RELATIVE **)&ppidl);
            if ( v5 >= 0 )
              CPL_AddToRecentDocsByPidl((const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        CoTaskMemFree(ppidl);
      }
      goto LABEL_20;
    }
  }
  else
  {
    CPL_AddToRecentDocsByPath((const unsigned __int16 *)this + 82);
  }
  return (unsigned int)v5;
}
