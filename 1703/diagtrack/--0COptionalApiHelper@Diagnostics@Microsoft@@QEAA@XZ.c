/*
 * XREFs of ??0COptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006DF94
 * Callers:
 *     ??0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000B830 (--0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::COptionalApiHelper *__fastcall Microsoft::Diagnostics::COptionalApiHelper::COptionalApiHelper(
        Microsoft::Diagnostics::COptionalApiHelper *this)
{
  Microsoft::Diagnostics::COptionalApiHelper *result; // rax

  _Mtx_init_in_situ(this, 258);
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_BYTE *)this + 88) = 0;
  _Mtx_init_in_situ((Microsoft::Diagnostics::COptionalApiHelper *)((char *)this + 112), 258);
  *((_QWORD *)this + 24) = 0LL;
  result = this;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_BYTE *)this + 200) = 0;
  return result;
}
