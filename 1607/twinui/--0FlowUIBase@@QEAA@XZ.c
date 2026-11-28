/*
 * XREFs of ??0FlowUIBase@@QEAA@XZ @ 0x1804F7034
 * Callers:
 *     ??0SharingUI@@QEAA@XZ @ 0x1804F70DC (--0SharingUI@@QEAA@XZ.c)
 *     ??0DevicesUI@@QEAA@XZ @ 0x1805B6BCC (--0DevicesUI@@QEAA@XZ.c)
 *     ??0DeviceHierarchy@@QEAA@XZ @ 0x1805BB6F0 (--0DeviceHierarchy@@QEAA@XZ.c)
 * Callees:
 *     ??0CCrashDetector@@QEAA@XZ @ 0x1801A425C (--0CCrashDetector@@QEAA@XZ.c)
 *     ??0?$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ @ 0x1804F6E9C (--0-$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ.c)
 */

FlowUIBase *__fastcall FlowUIBase::FlowUIBase(FlowUIBase *this)
{
  CElementWithProxy<DirectUI::Element>::CElementWithProxy<DirectUI::Element>((__int64)this);
  *(_QWORD *)this = &FlowUIBase::`vftable';
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_DWORD *)this + 62) = -2147467259;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_DWORD *)this + 76) = 0;
  *((_QWORD *)this + 39) = 0LL;
  *((_DWORD *)this + 80) = -1;
  *((_BYTE *)this + 324) = 0;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_DWORD *)this + 96) = 0;
  CCrashDetector::CCrashDetector((FlowUIBase *)((char *)this + 400));
  return this;
}
