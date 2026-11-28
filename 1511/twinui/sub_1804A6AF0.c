/*
 * XREFs of sub_1804A6AF0 @ 0x1804A6AF0
 * Callers:
 *     sub_1804A3A60 @ 0x1804A3A60 (sub_1804A3A60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B10C8 @ 0x1802B10C8 (sub_1802B10C8.c)
 *     sub_1804A1878 @ 0x1804A1878 (sub_1804A1878.c)
 *     sub_1804A5EA0 @ 0x1804A5EA0 (sub_1804A5EA0.c)
 */

__int64 __fastcall sub_1804A6AF0(__int64 *a1, __int64 a2)
{
  int v4; // esi
  LPVOID v5; // rdi
  __int64 **v6; // r14
  __int64 v7; // r8
  __int64 *v8; // rsi
  _QWORD *v9; // rax
  __int64 v10; // r12
  int v11; // eax
  __int64 *v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 *v15; // rsi
  _QWORD *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  const WCHAR *v20; // [rsp+30h] [rbp-30h] BYREF
  int v21; // [rsp+38h] [rbp-28h]
  _QWORD v22[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+48h] BYREF

  if ( (qword_18075F640 & 0x8000) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180658EF0);
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_18061EF28, 0LL, 1u, &stru_18061F8C0, &ppv);
  if ( v4 >= 0 )
  {
    v5 = ppv;
    v6 = (__int64 **)(a1 + 19);
    sub_180008184(a1 + 19);
    v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v5 + 88LL))(v5, 0LL, a1 + 19);
    if ( v4 >= 0 )
    {
      if ( a2 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64 *, __int64))(**v6 + 144))(*v6, a2);
      }
      else
      {
        v21 = 0;
        v8 = *v6;
        v20 = (const WCHAR *)sub_1804A6180;
        v9 = sub_1802B10C8(&v23, (__int64)a1, (__int64)&v20);
        v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v8 + 136))(v8, *v9);
        sub_180008184(&v23);
      }
      if ( v4 >= 0 )
      {
        v10 = 0LL;
        memset(v22, 0, 24);
        v4 = -2147467259;
        if ( sub_1800C6650((HMODULE)&_ImageBase, 0xF55u, v7, &v20, &v23) )
        {
          v11 = sub_1800C58B0((__int64)v22, (__int64)v20, (unsigned __int16)v23);
          v10 = v22[0];
          v4 = v11;
        }
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64 *, __int64))(**v6 + 32))(*v6, v10);
          if ( v4 >= 0 )
          {
            v12 = *v6;
            v13 = **v6;
            v14 = (unsigned int)sub_180140BA4(0x152u);
            v4 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v13 + 200))(v12, v14);
            if ( v4 >= 0 )
            {
              v4 = sub_1804A5EA0((__int64)a1);
              if ( v4 >= 0 )
              {
                v21 = 0;
                v15 = *v6;
                v20 = (const WCHAR *)sub_1804A6180;
                v16 = sub_1802B10C8(&v23, (__int64)a1, (__int64)&v20);
                v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v15 + 168))(v15, *v16);
                sub_180008184(&v23);
                if ( v4 >= 0 )
                {
                  v23 = 0LL;
                  if ( (int)sub_1804A1878(a1 + 19, &v23) >= 0 )
                    (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v23 + 24LL))(v23, &unk_1806D0408);
                  v4 = (*(__int64 (__fastcall **)(__int64 *))(**v6 + 272))(*v6);
                  if ( v23 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 32LL))(v23);
                  if ( (qword_18075F640 & 0x8000) != 0 )
                    sub_1800E4BC4(RegHandle, &stru_18065A110);
                  if ( v4 < 0 )
                  {
                    if ( *v6 )
                      v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(**v6 + 168))(*v6, 0LL);
                  }
                  else
                  {
                    v17 = a1[27];
                    if ( (*(_DWORD *)v17 & 0xFFFFFFF) != 0 || (v17 = a1[23]) != 0 && (*(_DWORD *)v17 & 0xFFFFFFF) != 0 )
                    {
                      if ( (*(_DWORD *)v17 & 0x10000000) != 0 )
                        v18 = *(_QWORD *)(v17 + 8);
                      else
                        v18 = v17 + 8;
                      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v18 + 8LL) + 168LL))(*(_QWORD *)(*(_QWORD *)v18 + 8LL));
                    }
                  }
                  sub_180008184(&v23);
                }
              }
            }
          }
        }
        sub_1800C57DC((__int64)v22);
      }
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
