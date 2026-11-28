/*
 * XREFs of sub_18034D364 @ 0x18034D364
 * Callers:
 *     sub_18030EF30 @ 0x18030EF30 (sub_18030EF30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18034D7E8 @ 0x18034D7E8 (sub_18034D7E8.c)
 *     sub_18034D80C @ 0x18034D80C (sub_18034D80C.c)
 *     sub_18056638C @ 0x18056638C (sub_18056638C.c)
 *     sub_1805ABAD8 @ 0x1805ABAD8 (sub_1805ABAD8.c)
 */

__int64 __fastcall sub_18034D364(__int64 a1, char a2, char a3, int a4, __int64 a5)
{
  HMENU PopupMenu; // rax
  __int64 v9; // rdx
  HMENU v10; // rbx
  HRESULT v11; // esi
  int v12; // eax
  LPVOID v13; // rdi
  HMONITOR v14; // rax
  __int64 v15; // rdi
  HMONITOR v16; // rsi
  LPVOID v17; // rdi
  LPVOID ppv; // [rsp+38h] [rbp-21h] BYREF
  __int64 v20; // [rsp+40h] [rbp-19h] BYREF
  __int64 v21[2]; // [rsp+48h] [rbp-11h] BYREF
  tagPOINT v22; // [rsp+58h] [rbp-1h] BYREF
  LONG v23; // [rsp+60h] [rbp+7h]
  LONG v24; // [rsp+64h] [rbp+Bh]
  HMENU v25; // [rsp+68h] [rbp+Fh] BYREF
  _BYTE v26[40]; // [rsp+70h] [rbp+17h] BYREF
  tagPOINT Point; // [rsp+B8h] [rbp+5Fh] BYREF

  *(_DWORD *)(a1 + 8) = a4;
  PopupMenu = CreatePopupMenu();
  v25 = PopupMenu;
  v10 = PopupMenu;
  if ( PopupMenu )
  {
    LOBYTE(v9) = a2;
    v11 = sub_18034D80C(a1, v9, PopupMenu);
    if ( v11 >= 0 )
      v11 = sub_18056638C(v10, *(HWND *)a1);
    if ( v11 >= 0 )
    {
      Point.x = 0;
      Point.y = 0;
      if ( GetCursorPos(&Point) || (v11 = sub_1800B1F90(), v11 >= 0) )
      {
        v12 = TrackPopupMenuEx(v10, (a3 != 0 ? 8 : 0) | 0x100, Point.x, Point.y, *(HWND *)a1, 0LL);
        if ( v12 <= 0 )
        {
          v11 = 1;
        }
        else
        {
          v22 = Point;
          v23 = Point.x + 1;
          v24 = Point.y + 1;
          if ( v12 == 3000 )
          {
            v11 = sub_1805ABAD8(36LL, v26);
            if ( v11 >= 0 )
              (*(void (__fastcall **)(__int64, _BYTE *, __int64, tagPOINT *))(*(_QWORD *)a5 + 24LL))(a5, v26, 2LL, &v22);
          }
          else if ( v12 == 3001 )
          {
            ppv = 0LL;
            sub_180008184((__int64 *)&ppv);
            v11 = CoCreateInstance(&stru_1805FA3B0, 0LL, 4u, &stru_1805EF450, &ppv);
            if ( v11 >= 0 )
            {
              v22 = 0LL;
              v13 = ppv;
              sub_1800CA7D0((__int64 *)&v22);
              v11 = (*(__int64 (__fastcall **)(LPVOID, const GUID *, const IID *, tagPOINT *))(*(_QWORD *)v13 + 24LL))(
                      v13,
                      &guidService,
                      &stru_1805F6B00,
                      &v22);
              if ( v11 >= 0 )
              {
                v14 = MonitorFromWindow(*(HWND *)a1, 1u);
                v21[0] = 0LL;
                v15 = (__int64)v22;
                v16 = v14;
                sub_180008184(v21);
                v11 = (*(__int64 (__fastcall **)(__int64, HMONITOR, __int64 *))(*(_QWORD *)v15 + 48LL))(v15, v16, v21);
                if ( v11 >= 0 )
                {
                  v20 = 0LL;
                  v17 = ppv;
                  sub_180008184(&v20);
                  v11 = (*(__int64 (__fastcall **)(LPVOID, const GUID *, const IID *, __int64 *))(*(_QWORD *)v17 + 24LL))(
                          v17,
                          &stru_180612AF0,
                          &stru_18060B000,
                          &v20);
                  if ( v11 >= 0 )
                    v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v20 + 24LL))(
                            v20,
                            v21[0],
                            0LL,
                            0LL);
                  sub_180008184(&v20);
                }
                sub_180008184(v21);
              }
              sub_1800CA7D0((__int64 *)&v22);
            }
            sub_180008184((__int64 *)&ppv);
          }
          else
          {
            v11 = -2147418113;
          }
        }
      }
    }
  }
  else
  {
    v11 = -2147024882;
  }
  sub_18034D7E8(&v25);
  return (unsigned int)v11;
}
