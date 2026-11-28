/*
 * XREFs of ?SetViewRect@CDisplayDataSingleton@@UEAAXHPEAUtagRECT@@@Z @ 0x1800C3C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDisplayDataSingleton::SetViewRect(CDisplayDataSingleton *this, __int64 a2, struct tagRECT *a3)
{
  (*(void (__fastcall **)(_QWORD, __int64, struct tagRECT *))(**((_QWORD **)this + 31) + 112LL))(
    *((_QWORD *)this + 31),
    a2,
    a3);
}
