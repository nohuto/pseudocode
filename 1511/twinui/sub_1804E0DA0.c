/*
 * XREFs of sub_1804E0DA0 @ 0x1804E0DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180302C78 @ 0x180302C78 (sub_180302C78.c)
 *     sub_1804E0FA8 @ 0x1804E0FA8 (sub_1804E0FA8.c)
 *     sub_18057CD04 @ 0x18057CD04 (sub_18057CD04.c)
 */

__int64 __fastcall sub_1804E0DA0(_QWORD *a1, tagPOINT *a2)
{
  HWND v3; // rcx
  HRESULT v4; // ebx
  LPVOID v5; // rdi
  _QWORD *v6; // r15
  __int64 v7; // r8
  __int64 v8; // rsi
  HRESULT v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rax
  _QWORD v13[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+90h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+40h] BYREF
  tagPOINT Point; // [rsp+A0h] [rbp+48h] BYREF
  const WCHAR *v17; // [rsp+A8h] [rbp+50h] BYREF

  v3 = (HWND)a1[3];
  Point = *a2;
  if ( ClientToScreen(v3, &Point) || (v4 = sub_1800B1F90(), v4 >= 0) )
  {
    v4 = sub_1804E0FA8(a1);
    if ( v4 >= 0 )
    {
      ppv = 0LL;
      sub_180008184((__int64 *)&ppv);
      v4 = CoCreateInstance(&stru_1806A6010, 0LL, 1u, &stru_1806CC058, &ppv);
      if ( v4 >= 0 )
      {
        v5 = ppv;
        v6 = a1 + 7;
        sub_180008184(a1 + 7);
        v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, tagPOINT *, _QWORD *))(*(_QWORD *)v5 + 32LL))(
               v5,
               a1[3],
               &Point,
               a1 + 7);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 344LL))(*v6, a1[9]);
          if ( v4 >= 0 )
          {
            v8 = 0LL;
            memset(v13, 0, 24);
            v4 = -2147467259;
            if ( sub_1800C6650((HMODULE)&_ImageBase, 0xABFu, v7, &v17, &v14) )
            {
              v9 = sub_1800C58B0((__int64)v13, (__int64)v17, (unsigned __int16)v14);
              v8 = v13[0];
              v4 = v9;
            }
            if ( v4 >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v6 + 256LL))(*v6, v8, 1LL);
              if ( v4 >= 0 )
              {
                v10 = sub_180302C78(a1[9]);
                v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 360LL))(v10, 0LL);
                if ( v4 >= 0 )
                {
                  v11 = sub_18057CD04(a1[9]);
                  if ( v11 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 168LL))(v11);
                  v4 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 272LL))(*v6);
                }
              }
            }
            sub_1800C57DC((__int64)v13);
          }
        }
      }
      sub_180008184((__int64 *)&ppv);
    }
  }
  return (unsigned int)v4;
}
