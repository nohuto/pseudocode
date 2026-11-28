/*
 * XREFs of sub_18054EB10 @ 0x18054EB10
 * Callers:
 *     sub_18035C708 @ 0x18035C708 (sub_18035C708.c)
 *     sub_18054C290 @ 0x18054C290 (sub_18054C290.c)
 *     sub_18056BFB0 @ 0x18056BFB0 (sub_18056BFB0.c)
 *     sub_180587780 @ 0x180587780 (sub_180587780.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054F33C @ 0x18054F33C (sub_18054F33C.c)
 */

__int64 __fastcall sub_18054EB10(void *a1, __int64 a2, int a3, _QWORD *a4, __int64 a5)
{
  LPVOID v8; // rbx
  HRESULT v9; // ebx
  __int64 v10; // rdi
  int v11; // r9d
  HRESULT v12; // eax
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, void *, _QWORD *); // [rsp+78h] [rbp+48h] BYREF

  *a4 = 0LL;
  ppv = a1;
  sub_180007414(&ppv);
  v8 = ppv;
  if ( !ppv )
  {
    sub_180008184((__int64 *)&ppv);
    v9 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &ppv);
    if ( v9 < 0 )
      goto LABEL_12;
    v8 = ppv;
  }
  a5 = 0LL;
  sub_180008184(&a5);
  v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, __int64, _DWORD, __int64 *))(*(_QWORD *)v8 + 24LL))(
         v8,
         a2,
         &unk_18060ED58,
         0x80000000LL,
         0,
         &a5);
  if ( v9 >= 0 )
  {
    v15 = 0LL;
    v10 = a5;
    sub_180008184((__int64 *)&v15);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 104LL))(v10, 0LL, &v15);
    if ( v9 >= 0 )
    {
      if ( a3 )
      {
        LOBYTE(v11) = a3 == 2;
        v12 = sub_18054F33C((_DWORD)ppv, a5, (_DWORD)v15, v11, (__int64)a4);
      }
      else
      {
        v12 = (**v15)(v15, &unk_1805F0C90, a4);
      }
      v9 = v12;
    }
    sub_180008184((__int64 *)&v15);
  }
  sub_180008184(&a5);
LABEL_12:
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v9;
}
