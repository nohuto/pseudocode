/*
 * XREFs of sub_18054E9B0 @ 0x18054E9B0
 * Callers:
 *     sub_180285DE0 @ 0x180285DE0 (sub_180285DE0.c)
 *     sub_18054E920 @ 0x18054E920 (sub_18054E920.c)
 *     sub_1805626F8 @ 0x1805626F8 (sub_1805626F8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054F33C @ 0x18054F33C (sub_18054F33C.c)
 */

__int64 __fastcall sub_18054E9B0(void *a1, __int64 a2, int a3, _QWORD *a4, __int64 a5)
{
  LPVOID v8; // rbx
  HRESULT v9; // ebx
  __int64 v10; // rdi
  HRESULT v11; // eax
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, void *, _QWORD *); // [rsp+78h] [rbp+48h] BYREF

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
  v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, _QWORD, __int64 *))(*(_QWORD *)v8 + 32LL))(
         v8,
         a2,
         &unk_18060ED58,
         0LL,
         &a5);
  if ( v9 >= 0 )
  {
    v14 = 0LL;
    v10 = a5;
    sub_180008184((__int64 *)&v14);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 104LL))(v10, 0LL, &v14);
    if ( v9 >= 0 )
    {
      if ( a3 )
        v11 = sub_18054F33C((_DWORD)ppv, a5, (_DWORD)v14, 0, (__int64)a4);
      else
        v11 = (**v14)(v14, &unk_1805F0C90, a4);
      v9 = v11;
    }
    sub_180008184((__int64 *)&v14);
  }
  sub_180008184(&a5);
LABEL_12:
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v9;
}
