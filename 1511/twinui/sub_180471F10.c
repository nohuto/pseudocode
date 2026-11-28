/*
 * XREFs of sub_180471F10 @ 0x180471F10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180471578 @ 0x180471578 (sub_180471578.c)
 *     sub_1804721FC @ 0x1804721FC (sub_1804721FC.c)
 *     sub_1804724C0 @ 0x1804724C0 (sub_1804724C0.c)
 *     sub_1804728AC @ 0x1804728AC (sub_1804728AC.c)
 *     sub_180472A08 @ 0x180472A08 (sub_180472A08.c)
 *     sub_18057CD04 @ 0x18057CD04 (sub_18057CD04.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180471F10(__int64 a1, tagPOINT *a2)
{
  __int64 v4; // rbx
  int v5; // edi
  LPVOID v6; // rsi
  _QWORD *v7; // r12
  __int64 v8; // r8
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 v12; // rax
  _QWORD v14[3]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+90h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+48h] BYREF
  tagPOINT Point; // [rsp+A0h] [rbp+50h] BYREF
  const WCHAR *v18; // [rsp+A8h] [rbp+58h] BYREF

  v4 = a1 - 16;
  sub_180472A08(a1 - 16);
  Point = *a2;
  if ( ClientToScreen(*(HWND *)(a1 + 40), &Point) )
  {
    v5 = 0;
  }
  else
  {
    v5 = sub_1800B1F90();
    if ( v5 < 0 )
      return (unsigned int)v5;
  }
  if ( *(_DWORD *)(v4 + 64) != 2 || (unsigned __int8)sub_1804728AC(v4) )
  {
    v5 = sub_1804724C0(v4);
    if ( v5 >= 0 )
    {
      ppv = 0LL;
      sub_180008184((__int64 *)&ppv);
      v5 = CoCreateInstance(&stru_1806A6010, 0LL, 1u, &stru_1806CC058, &ppv);
      if ( v5 >= 0 )
      {
        v6 = ppv;
        v7 = (_QWORD *)(a1 + 56);
        sub_180008184((__int64 *)(a1 + 56));
        v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, tagPOINT *, __int64))(*(_QWORD *)v6 + 32LL))(
               v6,
               *(_QWORD *)(a1 + 40),
               &Point,
               a1 + 56);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v7 + 344LL))(*v7, *(_QWORD *)(a1 + 88));
          if ( v5 >= 0 )
          {
            v9 = 0LL;
            memset(v14, 0, sizeof(v14));
            v5 = -2147467259;
            if ( sub_1800C6650((HMODULE)&_ImageBase, 0x3F0u, v8, &v18, &v15) )
            {
              v5 = sub_1800C58B0((__int64)v14, (__int64)v18, (unsigned __int16)v15);
              v9 = v14[0];
            }
            if ( v5 >= 0 )
            {
              v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v7 + 256LL))(*v7, v9, 1LL);
              if ( v5 >= 0 )
              {
                v5 = sub_1804721FC(v4);
                if ( v5 >= 0 )
                {
                  sub_180471578(&v15, v4);
                  if ( v15 )
                    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v7 + 168LL))(*v7, v15);
                  else
                    v5 = -2147024882;
                  if ( v5 >= 0 )
                  {
                    v10 = *(_QWORD *)(a1 + 184);
                    if ( !v10 )
                    {
                      v11 = a1 + 192;
                      if ( !DirectUI::Element::HasChildren(*(DirectUI::Element **)(a1 + 200)) )
                        v11 = a1 + 208;
                      v10 = *(_QWORD *)(v11 + 8);
                    }
                    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 360LL))(v10, 0LL);
                    if ( v5 >= 0 )
                    {
                      v12 = sub_18057CD04(v10);
                      if ( v12 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 168LL))(v12);
                      v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 272LL))(*v7);
                    }
                  }
                  sub_180008184(&v15);
                }
              }
            }
            sub_1800C57DC((__int64)v14);
          }
        }
      }
      sub_180008184((__int64 *)&ppv);
    }
  }
  return (unsigned int)v5;
}
