/*
 * XREFs of sub_18010D330 @ 0x18010D330
 * Callers:
 *     sub_180004A48 @ 0x180004A48 (sub_180004A48.c)
 *     sub_18001E5A0 @ 0x18001E5A0 (sub_18001E5A0.c)
 *     sub_18003B110 @ 0x18003B110 (sub_18003B110.c)
 *     sub_18003F0AC @ 0x18003F0AC (sub_18003F0AC.c)
 *     sub_18005B20C @ 0x18005B20C (sub_18005B20C.c)
 *     sub_180101590 @ 0x180101590 (sub_180101590.c)
 *     sub_18010E6A8 @ 0x18010E6A8 (sub_18010E6A8.c)
 *     sub_18013AED8 @ 0x18013AED8 (sub_18013AED8.c)
 *     sub_18021EF50 @ 0x18021EF50 (sub_18021EF50.c)
 *     sub_18021F038 @ 0x18021F038 (sub_18021F038.c)
 *     sub_18021F140 @ 0x18021F140 (sub_18021F140.c)
 *     sub_1802893F4 @ 0x1802893F4 (sub_1802893F4.c)
 *     sub_18028DB80 @ 0x18028DB80 (sub_18028DB80.c)
 *     sub_180299854 @ 0x180299854 (sub_180299854.c)
 *     sub_1802A8AA0 @ 0x1802A8AA0 (sub_1802A8AA0.c)
 *     sub_1802AEEF0 @ 0x1802AEEF0 (sub_1802AEEF0.c)
 *     sub_1802B4190 @ 0x1802B4190 (sub_1802B4190.c)
 *     sub_1802BACA4 @ 0x1802BACA4 (sub_1802BACA4.c)
 *     sub_1803C948C @ 0x1803C948C (sub_1803C948C.c)
 *     sub_1803E9D4C @ 0x1803E9D4C (sub_1803E9D4C.c)
 *     sub_1803FBBB8 @ 0x1803FBBB8 (sub_1803FBBB8.c)
 *     sub_180436C24 @ 0x180436C24 (sub_180436C24.c)
 *     sub_180436D0C @ 0x180436D0C (sub_180436D0C.c)
 *     sub_180441D70 @ 0x180441D70 (sub_180441D70.c)
 *     sub_180446C30 @ 0x180446C30 (sub_180446C30.c)
 *     sub_1804840BC @ 0x1804840BC (sub_1804840BC.c)
 *     sub_18048802C @ 0x18048802C (sub_18048802C.c)
 *     sub_180498980 @ 0x180498980 (sub_180498980.c)
 *     sub_180498A44 @ 0x180498A44 (sub_180498A44.c)
 *     sub_180498B08 @ 0x180498B08 (sub_180498B08.c)
 *     sub_1804EB020 @ 0x1804EB020 (sub_1804EB020.c)
 *     sub_1804F18B8 @ 0x1804F18B8 (sub_1804F18B8.c)
 *     sub_1804F19A0 @ 0x1804F19A0 (sub_1804F19A0.c)
 *     sub_1804F5F94 @ 0x1804F5F94 (sub_1804F5F94.c)
 *     sub_1804F6088 @ 0x1804F6088 (sub_1804F6088.c)
 *     sub_180504FBC @ 0x180504FBC (sub_180504FBC.c)
 *     sub_180507684 @ 0x180507684 (sub_180507684.c)
 *     sub_180510128 @ 0x180510128 (sub_180510128.c)
 *     sub_180513000 @ 0x180513000 (sub_180513000.c)
 *     sub_180527424 @ 0x180527424 (sub_180527424.c)
 *     sub_1805274E8 @ 0x1805274E8 (sub_1805274E8.c)
 *     sub_180543608 @ 0x180543608 (sub_180543608.c)
 *     sub_1805436CC @ 0x1805436CC (sub_1805436CC.c)
 *     sub_1805CF648 @ 0x1805CF648 (sub_1805CF648.c)
 * Callees:
 *     sub_18010D1B8 @ 0x18010D1B8 (sub_18010D1B8.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 */

void __fastcall sub_18010D330(__int64 a1)
{
  __int64 v2; // rbx
  _DWORD *v3; // rcx
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK v5; // [rsp+30h] [rbp+8h] BYREF

  sub_18010D1B8(a1, &v5);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = *(_DWORD **)(v2 + 40);
  if ( *v3 > 5u && (unsigned __int8)sub_18010E4F4(v3, 0x400000000000LL) )
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v4 = v5;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
