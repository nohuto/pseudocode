/*
 * XREFs of sub_1805CE230 @ 0x1805CE230
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805CE230(unsigned int *a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v3 = 0LL;
    sub_180008184(&v3);
    if ( (int)TWINAPI_11(*(_QWORD *)a1, &unk_1806A6518, &unk_1806D1820, &v3) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, a1[2]);
    CoUninitialize();
    sub_180008184(&v3);
  }
  operator delete(a1);
  return 0LL;
}
