/*
 * XREFs of sub_1800C81FC @ 0x1800C81FC
 * Callers:
 *     sub_18001E750 @ 0x18001E750 (sub_18001E750.c)
 *     sub_18001FC84 @ 0x18001FC84 (sub_18001FC84.c)
 *     sub_18001FD54 @ 0x18001FD54 (sub_18001FD54.c)
 *     sub_180025128 @ 0x180025128 (sub_180025128.c)
 *     sub_18003C220 @ 0x18003C220 (sub_18003C220.c)
 *     sub_18003C570 @ 0x18003C570 (sub_18003C570.c)
 *     sub_18003C890 @ 0x18003C890 (sub_18003C890.c)
 *     sub_18003CE2C @ 0x18003CE2C (sub_18003CE2C.c)
 *     sub_18003D6F0 @ 0x18003D6F0 (sub_18003D6F0.c)
 *     sub_18003DD6C @ 0x18003DD6C (sub_18003DD6C.c)
 *     sub_18003F170 @ 0x18003F170 (sub_18003F170.c)
 *     sub_180044968 @ 0x180044968 (sub_180044968.c)
 *     sub_18004880C @ 0x18004880C (sub_18004880C.c)
 *     sub_1800C6724 @ 0x1800C6724 (sub_1800C6724.c)
 *     sub_1800C769C @ 0x1800C769C (sub_1800C769C.c)
 *     sub_1800C8560 @ 0x1800C8560 (sub_1800C8560.c)
 *     sub_1800C8A28 @ 0x1800C8A28 (sub_1800C8A28.c)
 *     sub_1800C8B48 @ 0x1800C8B48 (sub_1800C8B48.c)
 *     sub_1800C8BFC @ 0x1800C8BFC (sub_1800C8BFC.c)
 *     sub_1801014C0 @ 0x1801014C0 (sub_1801014C0.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     sub_1802884AC @ 0x1802884AC (sub_1802884AC.c)
 *     sub_1802A8608 @ 0x1802A8608 (sub_1802A8608.c)
 *     sub_1802B9658 @ 0x1802B9658 (sub_1802B9658.c)
 *     sub_18052279C @ 0x18052279C (sub_18052279C.c)
 *     sub_180522944 @ 0x180522944 (sub_180522944.c)
 *     sub_180526310 @ 0x180526310 (sub_180526310.c)
 *     sub_1805263D0 @ 0x1805263D0 (sub_1805263D0.c)
 *     sub_180526490 @ 0x180526490 (sub_180526490.c)
 *     sub_1805933C8 @ 0x1805933C8 (sub_1805933C8.c)
 * Callees:
 *     sub_1800C898C @ 0x1800C898C (sub_1800C898C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

BOOL __fastcall sub_1800C81FC(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)(sub_1800C898C() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
