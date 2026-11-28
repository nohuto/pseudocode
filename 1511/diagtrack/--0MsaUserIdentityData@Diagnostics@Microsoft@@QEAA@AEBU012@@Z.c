/*
 * XREFs of ??0MsaUserIdentityData@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180087290
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18002231C (--0-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

Microsoft::Diagnostics::MsaUserIdentityData *__fastcall Microsoft::Diagnostics::MsaUserIdentityData::MsaUserIdentityData(
        Microsoft::Diagnostics::MsaUserIdentityData *this,
        const struct Microsoft::Diagnostics::MsaUserIdentityData *a2)
{
  std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>::shared_ptr<Microsoft::Diagnostics::CETWTrigger>(
    this,
    (__int64 *)a2);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 5) = *((_DWORD *)a2 + 5);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_BYTE *)this + 32) = *((_BYTE *)a2 + 32);
  return this;
}
