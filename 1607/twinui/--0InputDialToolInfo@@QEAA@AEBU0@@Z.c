/*
 * XREFs of ??0InputDialToolInfo@@QEAA@AEBU0@@Z @ 0x1803A31FC
 * Callers:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x1803A3170 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x1803A31D0 (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180085970 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
InputDialToolInfo *__fastcall InputDialToolInfo::InputDialToolInfo(
        InputDialToolInfo *this,
        const struct InputDialToolInfo *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  std::wstring::wstring((__int64)this + 8, (_QWORD *)a2 + 1);
  std::wstring::wstring((__int64)this + 40, (_QWORD *)a2 + 5);
  return this;
}
