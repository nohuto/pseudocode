/*
 * XREFs of sub_1805D6560 @ 0x1805D6560
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 */

__int64 __fastcall sub_1805D6560(__int64 a1, HSTRING a2)
{
  __int64 v4; // rsi
  int v5; // ebx
  _QWORD *v6; // rbx
  __int64 v7; // rsi
  PCWSTR StringRawBuffer; // rdi
  _QWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 12), 0xEu, (__int64)&unk_1806DCBC0);
  }
  v10 = 0LL;
  v4 = *(_QWORD *)(a1 + 40);
  sub_180008184((__int64 *)&v10);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD **))(*(_QWORD *)v4 + 48LL))(v4, a1 + 48, &v10);
  if ( v5 >= 0 )
  {
    v6 = v10;
    v7 = *v10;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    v5 = (*(__int64 (__fastcall **)(_QWORD *, PCWSTR))(v7 + 112))(v6, StringRawBuffer);
  }
  sub_180008184((__int64 *)&v10);
  return (unsigned int)v5;
}
