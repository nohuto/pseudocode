/*
 * XREFs of ??0InputDialCustomizedAppToolsInfo@@QEAA@XZ @ 0x1803BFE58
 * Callers:
 *     ?RemoveEntryForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x1803C9934 (-RemoveEntryForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

InputDialCustomizedAppToolsInfo *__fastcall InputDialCustomizedAppToolsInfo::InputDialCustomizedAppToolsInfo(
        InputDialCustomizedAppToolsInfo *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *(_QWORD *)((char *)this + 36) = 0LL;
  *((_DWORD *)this + 11) = 0;
  return this;
}
