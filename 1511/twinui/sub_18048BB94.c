/*
 * XREFs of sub_18048BB94 @ 0x18048BB94
 * Callers:
 *     sub_18048BCE4 @ 0x18048BCE4 (sub_18048BCE4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_18048BB94(__int64 a1)
{
  bool v1; // zf

  v1 = *(_BYTE *)(a1 + 196) == 0;
  *(_QWORD *)a1 = off_180607078;
  *(_QWORD *)(a1 + 32) = off_180604688;
  *(_QWORD *)(a1 + 40) = off_180607F00;
  *(_QWORD *)(a1 + 80) = off_180605868;
  *(_QWORD *)(a1 + 104) = off_1806070C8;
  *(_QWORD *)(a1 + 112) = off_180607EC0;
  *(_QWORD *)(a1 + 120) = off_180607F20;
  *(_QWORD *)(a1 + 128) = off_180607EE0;
  *(_QWORD *)(a1 + 136) = off_1806070A0;
  if ( !v1 )
  {
    RpcBindingFree((RPC_BINDING_HANDLE *)(a1 + 200));
    *(_BYTE *)(a1 + 196) = 0;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 216));
  sub_1800CA7D0((__int64 *)(a1 + 168));
  sub_180008184((__int64 *)(a1 + 160));
  sub_180008184((__int64 *)(a1 + 152));
  *(_DWORD *)(a1 + 148) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 96));
  sub_1801E589C((_QWORD *)(a1 + 32));
  return sub_1801E80B8(a1);
}
