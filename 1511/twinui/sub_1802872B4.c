/*
 * XREFs of sub_1802872B4 @ 0x1802872B4
 * Callers:
 *     sub_1802870A0 @ 0x1802870A0 (sub_1802870A0.c)
 * Callees:
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802884AC @ 0x1802884AC (sub_1802884AC.c)
 */

__int64 __fastcall sub_1802872B4(__int64 a1)
{
  __int64 v1; // rsi
  signed __int32 v3; // eax
  __int64 v4; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18066A7F8;
  *(_QWORD *)(a1 + 8) = off_18066A750;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_18066A880;
  *(_QWORD *)(a1 + 8) = off_18066A7B8;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_BYTE *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  v3 = _InterlockedExchangeAdd(&dword_18075A1E4, 1u);
  *(_DWORD *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 64) = v3 + 1;
  v4 = sub_1802884AC();
  sub_18010D3A4(a1 + 72, *(_QWORD *)(v4 + 8), (__int64)"EnterpriseChromeEDPGlyphDrag");
  *(_QWORD *)(a1 + 72) = off_18066A908;
  return a1;
}
