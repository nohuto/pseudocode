/*
 * XREFs of sub_18054C634 @ 0x18054C634
 * Callers:
 *     sub_18054C290 @ 0x18054C290 (sub_18054C290.c)
 * Callees:
 *     sub_180141904 @ 0x180141904 (sub_180141904.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054C634(unsigned int a1, void *a2, _QWORD *a3)
{
  __int64 (__fastcall *v4)(void *, _QWORD, const IID *, __int64 *); // rbx
  int v7; // esi
  _BYTE pv[72]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v10; // [rsp+90h] [rbp+18h] BYREF
  __int64 v11; // [rsp+98h] [rbp+20h] BYREF

  *a3 = 0LL;
  v4 = (__int64 (__fastcall *)(void *, _QWORD, const IID *, __int64 *))qword_18075E2C0;
  if ( qword_18075E2C0 == -1 )
  {
    sub_180141904((FARPROC *)&qword_18075E2C0, "ImageList_CoCreateInstance");
    v4 = (__int64 (__fastcall *)(void *, _QWORD, const IID *, __int64 *))qword_18075E2C0;
  }
  if ( v4 )
    v7 = v4(&unk_1806D8218, 0LL, &stru_1806D65D0, &v11);
  else
    v7 = -2147467259;
  if ( v7 >= 0 )
  {
    if ( GetObjectW(a2, 32, pv) )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)v11 + 328LL))(
             v11,
             a1,
             a1,
             196640LL,
             1,
             1);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, unsigned int *))(*(_QWORD *)v11 + 24LL))(
               v11,
               a2,
               0LL,
               &v10);
        if ( v7 >= 0 )
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v11 + 80LL))(v11, v10, 0LL, a3);
      }
    }
    else
    {
      v7 = -2147467259;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}
