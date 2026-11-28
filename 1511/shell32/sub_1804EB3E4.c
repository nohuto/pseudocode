/*
 * XREFs of sub_1804EB3E4 @ 0x1804EB3E4
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1804EAE44 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 * Callees:
 *     sub_1804EB6F8 @ 0x1804EB6F8 (sub_1804EB6F8.c)
 *     sub_1804EB7A0 @ 0x1804EB7A0 (sub_1804EB7A0.c)
 *     sub_1804EB890 @ 0x1804EB890 (sub_1804EB890.c)
 */

unsigned __int64 __fastcall sub_1804EB3E4(unsigned __int16 *a1, __int64 a2, const wchar_t *a3, __int64 a4)
{
  __int64 v4; // r12
  __int64 v9; // rdi
  unsigned __int64 v10; // rbp
  unsigned __int64 i; // rax
  const wchar_t *v12; // rcx
  unsigned __int64 v13; // rbx

  v4 = *a1;
  v9 = 0LL;
  v10 = sub_1804EB7A0(a1, a2);
  if ( v10 )
  {
    for ( i = sub_1804EB6F8(a1, a2); ; i = sub_1804EB7A0(a1, v13) )
    {
      v13 = i;
      if ( !i || i >= v10 )
        break;
      if ( a4 == sub_1804EB890(i + 6, a1, v4) && !_wcsicmp(a3, v12) )
        return v13;
    }
  }
  return v9;
}
