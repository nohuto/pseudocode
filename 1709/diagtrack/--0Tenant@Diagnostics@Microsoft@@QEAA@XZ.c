/*
 * XREFs of ??0Tenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014113C
 * Callers:
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180140FA0 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180142188 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::Tenant *__fastcall Microsoft::Diagnostics::Tenant::Tenant(Microsoft::Diagnostics::Tenant *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::Tenant::`vftable';
  _Mtx_init_in_situ((Microsoft::Diagnostics::Tenant *)((char *)this + 8), 258);
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  return this;
}
