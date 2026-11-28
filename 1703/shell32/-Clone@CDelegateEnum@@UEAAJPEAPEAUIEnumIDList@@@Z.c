/*
 * XREFs of ?Clone@CDelegateEnum@@UEAAJPEAPEAUIEnumIDList@@@Z @ 0x18029BBE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDelegateEnum::Clone(CDelegateEnum *this, struct IEnumIDList **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IEnumIDList **))(**((_QWORD **)this + 3) + 48LL))(
           *((_QWORD *)this + 3),
           a2);
}
