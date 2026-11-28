/*
 * XREFs of sub_1804B5944 @ 0x1804B5944
 * Callers:
 *     sub_1804AD1E8 @ 0x1804AD1E8 (sub_1804AD1E8.c)
 *     sub_1804ADC38 @ 0x1804ADC38 (sub_1804ADC38.c)
 *     sub_1804AE274 @ 0x1804AE274 (sub_1804AE274.c)
 *     sub_1804B0EE8 @ 0x1804B0EE8 (sub_1804B0EE8.c)
 *     sub_1804B16D0 @ 0x1804B16D0 (sub_1804B16D0.c)
 *     sub_1804B179C @ 0x1804B179C (sub_1804B179C.c)
 *     sub_1804B18BC @ 0x1804B18BC (sub_1804B18BC.c)
 *     sub_1804B1B1C @ 0x1804B1B1C (sub_1804B1B1C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1804B5944(void **a1, _DWORD *a2)
{
  _QWORD *v2; // r14
  __int64 i; // rdi
  __int64 v6; // r15

  v2 = *a1;
  if ( *a1 )
  {
    for ( i = 0LL; (unsigned int)i < *a2; i = (unsigned int)(i + 1) )
    {
      v6 = v2[i];
      if ( v6 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(v2[i]);
    }
    CoTaskMemFree(v2);
    *a2 = 0;
    *a1 = 0LL;
  }
}
