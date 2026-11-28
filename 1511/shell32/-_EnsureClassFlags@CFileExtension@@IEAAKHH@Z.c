/*
 * XREFs of ?_EnsureClassFlags@CFileExtension@@IEAAKHH@Z @ 0x180220828
 * Callers:
 *     ?ClassFlags@CFileSysItemString@@UEAAKXZ @ 0x1800984A0 (-ClassFlags@CFileSysItemString@@UEAAKXZ.c)
 *     ?_ShouldShowExtension@CFileExtension@@IEAAHH@Z @ 0x1800E1D34 (-_ShouldShowExtension@CFileExtension@@IEAAHH@Z.c)
 *     ?ClassFlags@CFileExtension@@UEAAKXZ @ 0x1803BEA80 (-ClassFlags@CFileExtension@@UEAAKXZ.c)
 * Callees:
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18000D1BC (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x1800B9768 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z @ 0x1800E1B64 (-_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     AssocCreateForDirectory @ 0x180295F68 (AssocCreateForDirectory.c)
 */

__int64 __fastcall CFileExtension::_EnsureClassFlags(CFileExtension *this, int a2, unsigned int a3)
{
  const unsigned __int16 *v6; // rax
  __int64 v7; // rax
  unsigned __int16 *v8; // rax
  int v9; // edi
  const unsigned __int16 *v10; // rax
  struct IAssociationArray *v12; // [rsp+20h] [rbp-28h] BYREF

  if ( !*((_DWORD *)this + 137) )
  {
    if ( !*((_WORD *)this + 12) )
    {
      v6 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CFileExtension *))(*(_QWORD *)this + 16LL))(this);
      *((_DWORD *)this + 137) = _LookupFileClassInt(v6, 0);
    }
    if ( !*((_DWORD *)this + 137) )
    {
      v7 = *(_QWORD *)this;
      if ( a3 )
      {
        *((_DWORD *)this + 137) = (*(__int64 (__fastcall **)(CFileExtension *, _QWORD))(v7 + 64))(this, a3);
        v8 = (unsigned __int16 *)(*(__int64 (__fastcall **)(CFileExtension *))(*(_QWORD *)this + 16LL))(this);
        if ( (int)AssocCreateForDirectory(v8) >= 0 )
        {
          *((_DWORD *)this + 137) |= CFileExtension::_GetFlagsFromAssocArray(this, v12, a3);
LABEL_10:
          (*(void (__fastcall **)(struct IAssociationArray *))(*(_QWORD *)v12 + 16LL))(v12);
        }
      }
      else if ( (*(int (__fastcall **)(CFileExtension *, __int64, GUID *, struct IAssociationArray **))(v7 + 48))(
                  this,
                  1LL,
                  &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
                  &v12) >= 0 )
      {
        *((_DWORD *)this + 137) = CFileExtension::_GetFlagsFromAssocArray(this, v12, 0);
        goto LABEL_10;
      }
      if ( a2 && !*((_WORD *)this + 12) )
      {
        v9 = *((_DWORD *)this + 137);
        v10 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CFileExtension *))(*(_QWORD *)this + 16LL))(this);
        _SetFileClassInt(v10, 0, v9);
      }
    }
  }
  return *((unsigned int *)this + 137);
}
