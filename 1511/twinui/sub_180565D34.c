/*
 * XREFs of sub_180565D34 @ 0x180565D34
 * Callers:
 *     sub_1803C9110 @ 0x1803C9110 (sub_1803C9110.c)
 *     sub_1803F826C @ 0x1803F826C (sub_1803F826C.c)
 *     sub_180565D34 @ 0x180565D34 (sub_180565D34.c)
 *     sub_1805661F0 @ 0x1805661F0 (sub_1805661F0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18030C070 @ 0x18030C070 (sub_18030C070.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_180565D34 @ 0x180565D34 (sub_180565D34.c)
 *     sub_1805660D0 @ 0x1805660D0 (sub_1805660D0.c)
 *     sub_180566188 @ 0x180566188 (sub_180566188.c)
 *     sub_1805661F0 @ 0x1805661F0 (sub_1805661F0.c)
 *     sub_18056638C @ 0x18056638C (sub_18056638C.c)
 *     sub_1805664F8 @ 0x1805664F8 (sub_1805664F8.c)
 *     sub_1805666D4 @ 0x1805666D4 (sub_1805666D4.c)
 *     sub_1805667C8 @ 0x1805667C8 (sub_1805667C8.c)
 *     sub_1805669BC @ 0x1805669BC (sub_1805669BC.c)
 */

__int64 __fastcall sub_180565D34(HMENU a1, HWND a2, __int64 a3, int a4, _QWORD *hData)
{
  HWND v5; // rdi
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rax
  IMalloc_vtbl *v9; // r8
  ULONG_PTR v10; // rdi
  __int64 v11; // rdx
  ULONG_PTR *v12; // rdx
  INPUT_MESSAGE_DEVICE_TYPE deviceType; // ebx
  __int64 v14; // r9
  HMENU v15; // rcx
  __int64 v16; // r9
  char v18; // [rsp+40h] [rbp-C0h]
  int v19; // [rsp+44h] [rbp-BCh]
  INPUT_MESSAGE_SOURCE inputMessageSource; // [rsp+50h] [rbp-B0h] BYREF
  int pvParam; // [rsp+58h] [rbp-A8h] BYREF
  HMENU hmenu; // [rsp+60h] [rbp-A0h]
  int v24; // [rsp+68h] [rbp-98h]
  int v25[4]; // [rsp+70h] [rbp-90h]
  tagMENUITEMINFOW mii; // [rsp+80h] [rbp-80h] BYREF
  ULONG_PTR v27[2]; // [rsp+D0h] [rbp-30h] BYREF
  MENUITEMINFOW v28; // [rsp+E0h] [rbp-20h] BYREF
  tagMENUITEMINFOW v29; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v30[528]; // [rsp+180h] [rbp+80h] BYREF

  hmenu = a1;
  v5 = a2;
  v19 = a4;
  *(_QWORD *)v25 = a3;
  v24 = a4 & 2;
  v6 = 1;
  if ( (a4 & 2) == 0 )
  {
    if ( !(unsigned __int8)sub_1805660D0(a1, a2) )
      return (unsigned int)v6;
    LOBYTE(a4) = v19;
  }
  if ( (a4 & 4) == 0 && GetCurrentInputMessageSource(&inputMessageSource) && inputMessageSource.deviceType == IMDT_TOUCH
    || (v18 = 0, (GetMessageExtraInfo() & 0xFF515780LL) == 0xFF515780LL) )
  {
    v18 = 1;
  }
  v7 = sub_1805669BC(v5, hData);
  pvParam = 0;
  v6 = v7;
  SystemParametersInfoW(0x100Au, 0, &pvParam, 0);
  inputMessageSource.deviceType = IMDT_UNAVAILABLE;
  while ( v6 >= 0 )
  {
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 495;
    memset(v30, 0, 0x208uLL);
    mii.dwTypeData = (LPWSTR)v30;
    mii.cch = 260;
    if ( GetMenuItemInfoW(hmenu, inputMessageSource.deviceType, 1, &mii) )
    {
      v6 = 0;
    }
    else
    {
      v6 = sub_1800B1F90();
      if ( v6 < 0 )
        goto LABEL_39;
    }
    if ( (mii.fType & 0x100) == 0 || !mii.dwItemData )
    {
      v8 = sub_180566188(v5);
      if ( !v8 || v18 != (unsigned __int8)(*(_BYTE *)(v8 + 56) & 4) >> 2 )
      {
        v29 = mii;
        v6 = sub_1805667C8(
               v19 & 1,
               (unsigned int)&v29,
               (unsigned int)v30,
               v25[0],
               (__int64)hData,
               v8,
               v19,
               (__int64)v27);
        if ( v6 >= 0 )
        {
          v10 = v27[0];
          v6 = 0;
          *(_DWORD *)(v27[0] + 72) = pvParam;
          v11 = hData[1];
          if ( v11 != hData[3] || (v6 = sub_18051ECDC((__int64)hData, v11 + 1, v9), v6 >= 0) )
          {
            v12 = (ULONG_PTR *)(*hData + 8 * hData[1]++);
            if ( v12 )
              *v12 = v10;
          }
          if ( v6 < 0 )
          {
            sub_18030C070((HGDIOBJ *)v10);
          }
          else
          {
            deviceType = inputMessageSource.deviceType;
            if ( inputMessageSource.deviceType )
              *(_DWORD *)(v10 + 56) &= ~1u;
            else
              *(_DWORD *)(v10 + 56) |= 1u;
            memset(&v28, 0, sizeof(v28));
            v28.hbmpItem = 0LL;
            v28.hbmpChecked = mii.hbmpChecked;
            v28.hbmpUnchecked = mii.hbmpUnchecked;
            v28.cbSize = 80;
            v28.fMask = 392;
            v28.fType = mii.fType | 0x100;
            if ( !mii.dwItemData )
            {
              v28.fMask = 424;
              v28.dwItemData = v10;
            }
            sub_1805666D4(a2);
            if ( SetMenuItemInfoW(hmenu, deviceType, 1, &v28) )
            {
              v6 = 0;
LABEL_31:
              if ( mii.hSubMenu )
              {
                if ( v24 )
                  sub_1805661F0((int)mii.hSubMenu, (int)a2);
                else
                  sub_180565D34((int)mii.hSubMenu, (int)a2, v25[0], v19, hData);
              }
            }
            else
            {
              v6 = sub_1800B1F90();
              if ( v6 >= 0 )
                goto LABEL_31;
            }
            *(_QWORD *)(v10 + 80) = hData;
            if ( v18 )
              *(_DWORD *)(v10 + 56) |= 4u;
          }
          v5 = a2;
        }
      }
    }
LABEL_39:
    ++inputMessageSource.deviceType;
  }
  if ( v6 != -2147023440 )
    goto LABEL_44;
  v14 = hData[1];
  if ( !v14 )
    goto LABEL_45;
  v6 = 0;
  v15 = hmenu;
  v16 = *(_QWORD *)(*hData + 8 * v14 - 8);
  *(_DWORD *)(v16 + 56) |= 2u;
  sub_18056638C(v15, v5);
LABEL_44:
  if ( v6 < 0 )
LABEL_45:
    sub_1805664F8(hmenu, v5);
  return (unsigned int)v6;
}
