/*
 * XREFs of sub_1C0033B70 @ 0x1C0033B70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

void __fastcall sub_1C0033B70(_QWORD *IoObject, _BYTE *Context, PIO_WORKITEM IoWorkItem)
{
  ULONG_PTR v3; // rbx

  v3 = IoObject[8];
  sub_1C0014520(v3, *(_DWORD *)v3, 0x4F444648u);
  _InterlockedExchange((volatile __int32 *)(v3 + 5016), 0);
  sub_1C003392C((__int64)IoObject, Context, 1);
}
