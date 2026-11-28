/*
 * XREFs of ?_GetDrawPropertyControlFlags@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z @ 0x180444994
 * Callers:
 *     ?BeginSubItemEdit@CListViewHost@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180440840 (-BeginSubItemEdit@CListViewHost@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_GetDrawPropertyControlFlags(CListViewHost *this, const struct _tagpropertykey *a2)
{
  __int64 v2; // rdi
  BOOL v4[2]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+38h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 46);
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, const struct _tagpropertykey *, __int64, GUID *, BOOL *))(*(_QWORD *)v2 + 248LL))(
         v2,
         a2,
         1LL,
         &GUID_1572dd51_443c_44b0_ace4_38a005fc697e,
         v4) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v4 + 128LL))(*(_QWORD *)v4, &v5);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 16LL))(*(_QWORD *)v4);
  }
  return v5;
}
