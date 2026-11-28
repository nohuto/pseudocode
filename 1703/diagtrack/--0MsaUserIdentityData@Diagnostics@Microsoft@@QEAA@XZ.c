/*
 * XREFs of ??0MsaUserIdentityData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006BBB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::MsaUserIdentityData *__fastcall Microsoft::Diagnostics::MsaUserIdentityData::MsaUserIdentityData(
        Microsoft::Diagnostics::MsaUserIdentityData *this)
{
  Microsoft::Diagnostics::MsaUserIdentityData *result; // rax

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 4) = -1;
  *((_QWORD *)this + 3) = 0LL;
  *((_BYTE *)this + 32) = 0;
  result = this;
  *((_DWORD *)this + 5) = -2147467259;
  return result;
}
