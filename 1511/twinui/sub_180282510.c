/*
 * XREFs of sub_180282510 @ 0x180282510
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180281CB0 @ 0x180281CB0 (sub_180281CB0.c)
 *     sub_1805635F4 @ 0x1805635F4 (sub_1805635F4.c)
 *     sub_18056362C @ 0x18056362C (sub_18056362C.c)
 */

void __fastcall sub_180282510(__int64 a1, POINT a2)
{
  const RECT *v4; // rsi
  unsigned int v5; // ecx
  RECT rc; // [rsp+28h] [rbp-20h] BYREF

  if ( *(_BYTE *)(a1 + 64) )
  {
    v4 = (const RECT *)(a1 + 68);
    v5 = *(_DWORD *)(a1 + 56) * (*(_DWORD *)(a1 + 80) - *(_DWORD *)(a1 + 72));
    rc = *v4;
    rc.top = HIDWORD(*(_QWORD *)&v4->left) + v5 / 0x64;
    if ( sub_180281CB0(a1, a2) )
    {
      sub_1805635F4();
    }
    else if ( !PtInRect(v4, a2) || PtInRect(&rc, a2) )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 56LL))(
        a1,
        0LL,
        0LL,
        1LL,
        0LL,
        *(_QWORD *)&rc.left,
        *(_QWORD *)&rc.right);
    }
    else
    {
      sub_18056362C(a1);
    }
  }
}
