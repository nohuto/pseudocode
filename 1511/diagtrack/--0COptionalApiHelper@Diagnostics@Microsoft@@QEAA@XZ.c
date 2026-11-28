/*
 * XREFs of ??0COptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B70C4
 * Callers:
 *     ??0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084B88 (--0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::COptionalApiHelper *__fastcall Microsoft::Diagnostics::COptionalApiHelper::COptionalApiHelper(
        Microsoft::Diagnostics::COptionalApiHelper *this)
{
  Microsoft::Diagnostics::COptionalApiHelper *result; // rax

  InitializeCriticalSectionEx((LPCRITICAL_SECTION)this, 0, 0);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_BYTE *)this + 48) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 72), 0, 0);
  *((_QWORD *)this + 14) = 0LL;
  result = this;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_BYTE *)this + 120) = 0;
  return result;
}
