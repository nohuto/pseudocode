/*
 * XREFs of sub_1802144C0 @ 0x1802144C0
 * Callers:
 *     sub_18020EB0C @ 0x18020EB0C (sub_18020EB0C.c)
 *     sub_18020ED58 @ 0x18020ED58 (sub_18020ED58.c)
 *     sub_180210EE0 @ 0x180210EE0 (sub_180210EE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801F2170 @ 0x1801F2170 (sub_1801F2170.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_1802144C0(__int64 a1, char a2, const wchar_t *a3, int a4)
{
  LPVOID v8; // rdi
  int v9; // ecx
  int v10; // eax
  LPVOID ppv; // [rsp+38h] [rbp-69h] BYREF
  const wchar_t *v12; // [rsp+40h] [rbp-61h] BYREF
  __int64 v13; // [rsp+48h] [rbp-59h]
  __int64 v14; // [rsp+50h] [rbp-51h]
  __int64 v15; // [rsp+58h] [rbp-49h] BYREF
  __int64 v16; // [rsp+60h] [rbp-41h]
  __int64 v17; // [rsp+68h] [rbp-39h]
  __int64 v18; // [rsp+70h] [rbp-31h]
  _DWORD v19[20]; // [rsp+78h] [rbp-29h] BYREF

  v18 = -2LL;
  if ( (unsigned int)WinSqmIsOptedIn() )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    if ( CoCreateInstance(&stru_1805F60D8, 0LL, 3u, &stru_1806AA6D0, &ppv) >= 0 )
    {
      v8 = ppv;
      sub_1800C57DC((__int64)&v15);
      v16 = -1LL;
      v17 = -1LL;
      sub_1800C57DC((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, const wchar_t **, __int64 *))(*(_QWORD *)v8 + 24LL))(
             v8,
             *(_QWORD *)a1,
             &v12,
             &v15) >= 0 )
      {
        memset(v19, 0, sizeof(v19));
        sub_1801F2170((__int64)v19, v12);
        sub_1801F2170((__int64)&v19[4], a3);
        v9 = *(_DWORD *)(a1 + 64);
        v19[8] = 16;
        v19[10] = v9;
        v19[9] = 1;
        v19[12] = 16;
        v19[14] = a4;
        v19[13] = 1;
        v10 = *(_DWORD *)(a1 + 60);
        v19[16] = 16;
        v19[18] = v10;
        v19[17] = 1;
        WinSqmAddToStreamEx(0LL, (unsigned int)(a2 != 0) + 10229, 5LL, v19, 0);
      }
    }
    sub_180008184((__int64 *)&ppv);
    sub_1800C57DC((__int64)&v15);
    sub_1800C57DC((__int64)&v12);
  }
}
