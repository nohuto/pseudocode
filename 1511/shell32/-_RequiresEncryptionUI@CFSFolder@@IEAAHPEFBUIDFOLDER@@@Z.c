/*
 * XREFs of ?_RequiresEncryptionUI@CFSFolder@@IEAAHPEFBUIDFOLDER@@@Z @ 0x18042BDF0
 * Callers:
 *     ?_TestPolicyRestrictions@CFSFolder@@IEAAJPEFBUIDFOLDER@@W4POLICY_RESTRICTIONS@@@Z @ 0x18042C558 (-_TestPolicyRestrictions@CFSFolder@@IEAAJPEFBUIDFOLDER@@W4POLICY_RESTRICTIONS@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x180430548 (-IsPinRequired@CEfsUtil@@QEAAJPEAH@Z.c)
 */

__int64 __fastcall CFSFolder::_RequiresEncryptionUI(CFSFolder *this, const struct IDFOLDER *a2)
{
  unsigned int v2; // esi
  int v4; // [rsp+20h] [rbp-258h] BYREF
  _BYTE *v5; // [rsp+28h] [rbp-250h] BYREF
  int v6; // [rsp+30h] [rbp-248h]
  void *lpMem; // [rsp+38h] [rbp-240h]
  _BYTE v8[528]; // [rsp+40h] [rbp-238h] BYREF

  v2 = 0;
  if ( (*((_WORD *)a2 + 6) & 0x4010) == 0x4000
    && (*(int (__fastcall **)(char *, const struct IDFOLDER *, _BYTE *, __int64))(*((_QWORD *)this + 39) + 72LL))(
         (char *)this + 312,
         a2,
         v8,
         260LL) >= 0 )
  {
    lpMem = 0LL;
    v5 = v8;
    v6 = 0;
    if ( (int)CEfsUtil::IsPinRequired((CEfsUtil *)&v5, &v4) >= 0 )
      v2 = v4;
    CZeroInitNew::operator delete(lpMem);
  }
  return v2;
}
