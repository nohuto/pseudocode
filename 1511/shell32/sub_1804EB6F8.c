/*
 * XREFs of sub_1804EB6F8 @ 0x1804EB6F8
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1804EAE44 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     sub_1804EB3E4 @ 0x1804EB3E4 (sub_1804EB3E4.c)
 * Callees:
 *     sub_1804EB330 @ 0x1804EB330 (sub_1804EB330.c)
 *     sub_1804EB36C @ 0x1804EB36C (sub_1804EB36C.c)
 *     sub_1804EB890 @ 0x1804EB890 (sub_1804EB890.c)
 */

__int64 __fastcall sub_1804EB6F8(unsigned __int16 *a1, unsigned __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v5; // r11
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rax
  BOOL v9; // eax
  __int64 v10; // rcx

  v2 = *a1;
  if ( sub_1804EB330(a2, 8uLL, (unsigned __int64)a1, *a1) )
  {
    v6 = sub_1804EB890(a2 + 6, a1, v2);
    if ( v6 )
    {
      v7 = (a2 + 11 + 2 * v6) & 0xFFFFFFFFFFFFFFFCuLL;
      v8 = sub_1804EB36C(a1, a2, v7);
      v9 = sub_1804EB330((v8 + v7 + 3) & 0xFFFFFFFFFFFFFFFCuLL, 8uLL, (unsigned __int64)a1, v2);
      return v10 & -(__int64)v9;
    }
  }
  return v5;
}
