/*
 * XREFs of ??0IconLayoutEngine@@QEAA@PEAUIDesktopIconLayoutDataModel@@@Z @ 0x18006045C
 * Callers:
 *     ??0CListViewHost@@QEAA@XZ @ 0x18005ED28 (--0CListViewHost@@QEAA@XZ.c)
 * Callees:
 *     ??0WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180060FF8 (--0WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 */

IconLayoutEngine *__fastcall IconLayoutEngine::IconLayoutEngine(
        IconLayoutEngine *this,
        struct IDesktopIconLayoutDataModel *a2)
{
  char *v3; // rbx

  *(_QWORD *)this = 0LL;
  v3 = (char *)this + 24;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = &DesktopIconLayoutDataModel::`vftable';
  *((_QWORD *)this + 5) = &DesktopDictionary::`vftable';
  *((_WORD *)this + 36) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 7) = &IconNameTable::`vftable';
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_WORD *)this + 68) = 0;
  *((_BYTE *)this + 138) = 1;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 15) = (char *)this + 24;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_BYTE *)this + 228) = 0;
  *((_QWORD *)this + 29) = 0LL;
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::WorkAreaChangeActivity((IconLayoutEngine *)((char *)this + 240));
  *((_QWORD *)this + 2) = v3;
  return this;
}
