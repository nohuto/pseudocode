/*
 * XREFs of sub_18030ED90 @ 0x18030ED90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 *     sub_180324CB0 @ 0x180324CB0 (sub_180324CB0.c)
 *     sub_18033B50C @ 0x18033B50C (sub_18033B50C.c)
 */

__int64 __fastcall sub_18030ED90(__int64 a1)
{
  __int64 v2; // rdx
  __int64 result; // rax

  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 208) + 304LL))(
    *(_QWORD *)(a1 + 208),
    *(unsigned int *)(a1 + 816));
  *(_DWORD *)(a1 + 816) = -1;
  sub_18033B50C(a1 + 608, 4LL);
  sub_180324CB0(a1 + 1152, 0xFFFFFFFFLL);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 112LL))(a1);
  LOBYTE(v2) = 1;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 208) + 432LL))(*(_QWORD *)(a1 + 208), v2);
  if ( *(_BYTE *)(a1 + 1334) )
  {
    *(_BYTE *)(a1 + 1334) = 0;
    return sub_18031D108(a1 - 32, 0LL, 1LL, 4LL);
  }
  return result;
}
