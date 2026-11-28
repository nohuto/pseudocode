/*
 * XREFs of sub_1803E4E00 @ 0x1803E4E00
 * Callers:
 *     sub_1803E4FC0 @ 0x1803E4FC0 (sub_1803E4FC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803E4E00(_QWORD *a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  sub_180008184(&v8);
  if ( (*(int (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, 8LL, &unk_1806C5F48, &v8) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 40LL))(v8);
LABEL_6:
    v5 = 0;
    goto LABEL_7;
  }
  sub_180008184(&v8);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         8LL,
         &unk_1806C5F48,
         &v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 48LL))(v8, *a1);
    if ( v5 >= 0 )
      goto LABEL_6;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 70, (int)"shell\\twinui\\multitaskingview\\lib\\ppiallupviewservice.cpp", v4);
  }
LABEL_7:
  sub_180008184(&v8);
  return (unsigned int)v5;
}
