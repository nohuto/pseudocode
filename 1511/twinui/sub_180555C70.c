/*
 * XREFs of sub_180555C70 @ 0x180555C70
 * Callers:
 *     sub_180554B7C @ 0x180554B7C (sub_180554B7C.c)
 *     sub_180555358 @ 0x180555358 (sub_180555358.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180556230 @ 0x180556230 (sub_180556230.c)
 *     sub_1805562EC @ 0x1805562EC (sub_1805562EC.c)
 */

__int64 __fastcall sub_180555C70(__int64 a1, char a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // r8
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  __int16 v9; // [rsp+48h] [rbp-20h] BYREF
  int v10; // [rsp+50h] [rbp-18h]
  __int64 v11; // [rsp+88h] [rbp+20h] BYREF

  v8 = 0LL;
  v9 = 19;
  v10 = ((a2 & 8) << 13) | ((a2 & 0x10) << 15) | ((a2 & 0x20) << 7);
  v5 = sub_180556230(
         a1,
         (unsigned int)&unk_1806A6390,
         14,
         (unsigned int)&v9,
         (__int64)L"System.StructuredQueryType.AnyBitsSet",
         (__int64)&pszDefault);
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v5 = sub_1805562EC(a1, v8, v6, &v11);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 40LL))(a3, v11);
    sub_180008184(&v11);
  }
  sub_180008184(&v8);
  return (unsigned int)v5;
}
