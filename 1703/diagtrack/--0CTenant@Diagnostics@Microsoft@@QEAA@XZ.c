/*
 * XREFs of ??0CTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005E888
 * Callers:
 *     ??0CAriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005EEA4 (--0CAriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CSevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005F064 (--0CSevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::CTenant *__fastcall Microsoft::Diagnostics::CTenant::CTenant(
        Microsoft::Diagnostics::CTenant *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::CTenant::`vftable';
  _Mtx_init_in_situ((Microsoft::Diagnostics::CTenant *)((char *)this + 8), 258);
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  return this;
}
