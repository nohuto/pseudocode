/*
 * XREFs of ?_PaintButton3D@CMenuToolbarBase@@IEAAXPEAUHDC__@@HPEBUtagRECT@@K@Z @ 0x18055280C
 * Callers:
 *     ?v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x180553020 (-v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18054FD38 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

void __fastcall CMenuToolbarBase::_PaintButton3D(
        CMenuToolbarBase *this,
        HDC a2,
        int a3,
        const struct tagRECT *a4,
        __int16 a5)
{
  __int64 v5; // rax
  WPARAM v7; // rbx
  HWND v10; // rbp
  int v11; // r12d
  unsigned int ButtonCmd; // eax
  BOOL v13; // ebp
  unsigned int v14; // r13d
  HWND *v15; // r15
  __int64 v16; // rcx
  CMenuToolbarBase *v17; // rdx
  LONG left; // edx
  BOOL v19; // ebp
  __int64 v20; // rax
  __int64 v21; // rcx
  HWND v22; // rbx
  int v23; // eax
  __int16 v24; // ax
  __int64 v25; // rdx
  int SecuritySet; // [rsp+20h] [rbp-78h]
  HGDIOBJ h; // [rsp+28h] [rbp-70h]
  tagRECT Rect; // [rsp+30h] [rbp-68h] BYREF

  v5 = *((_QWORD *)this + 5);
  v7 = a3;
  if ( (*(_DWORD *)(v5 + 336) & 0x200000) != 0 && !*(_DWORD *)(*(_QWORD *)(v5 + 280) + 108LL) )
  {
    GetClientRect(*((HWND *)this + 2), &Rect);
    h = SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 72LL));
    MoveToEx(a2, a4->left, a4->top, 0LL);
    LineTo(a2, a4->left, a4->bottom);
    if ( (a5 & 0x400) == 0 )
    {
      SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 80LL));
      MoveToEx(a2, a4->right - 1, a4->top, 0LL);
      LineTo(a2, a4->right - 1, a4->bottom);
      v10 = (HWND)*((_QWORD *)this + 2);
      v11 = SendMessageW(v10, 0x419u, v7, 0LL);
      if ( v11 == -1 )
        v11 = SendMessageW(v10, 0x418u, 0LL, 0LL) - 1;
      if ( v11 >= 0 )
      {
        SecuritySet = SendMessageW(v10, 0x418u, 0LL, 0LL);
        ButtonCmd = GetButtonCmd(v10, v11 + 1);
        v13 = 0;
        v14 = ButtonCmd;
        v15 = (HWND *)this;
        if ( v11 + 1 < SecuritySet )
        {
          if ( a4->bottom == Rect.bottom )
            v13 = *(_QWORD *)(*((_QWORD *)this + 5) + 224LL) == (_QWORD)this;
        }
        else
        {
          v16 = *((_QWORD *)this + 5);
          v17 = *(CMenuToolbarBase **)(v16 + 224);
          if ( v17 == this || (*((_BYTE *)v17 + 122) & 1) != 0 )
          {
            v13 = 1;
          }
          else
          {
            v15 = *(HWND **)(v16 + 224);
            v14 = GetButtonCmd(v15[2], 0);
          }
        }
        if ( (_bittest((const signed __int32 *)(*((_QWORD *)this + 5) + 336LL), 0x15u) & (((*((__int64 (__fastcall **)(HWND *, _QWORD))*v15
                                                                                            + 15))(
                                                                                             v15,
                                                                                             v14) & 0x400) != 0)) != 0
          || v13 )
        {
          left = a4->left;
          if ( v11 != SecuritySet - 1 )
            ++left;
          MoveToEx(a2, left, a4->bottom - 1, 0LL);
          LineTo(a2, a4->right - 1, a4->bottom - 1);
        }
        v19 = 0;
        if ( v11 - 1 >= 0 )
        {
          v14 = GetButtonCmd(*((HWND *)this + 2), v11 - 1);
          v15 = (HWND *)this;
          if ( a4->top == Rect.top )
            v19 = *(_QWORD *)(*((_QWORD *)this + 5) + 216LL) == (_QWORD)this;
        }
        else
        {
          v20 = *((_QWORD *)this + 5);
          v21 = *(_QWORD *)(v20 + 216);
          if ( (CMenuToolbarBase *)v21 == this || (*(_BYTE *)(v21 + 122) & 1) != 0 )
          {
            v19 = 1;
          }
          else
          {
            v22 = *(HWND *)(v21 + 16);
            v15 = *(HWND **)(v20 + 216);
            v23 = SendMessageW(v22, 0x418u, 0LL, 0LL);
            v14 = GetButtonCmd(v22, v23 - 1);
          }
        }
        v24 = (*((__int64 (__fastcall **)(HWND *, _QWORD))*v15 + 15))(v15, v14);
        v25 = *((_QWORD *)this + 5);
        if ( (_bittest((const signed __int32 *)(v25 + 336), 0x15u) & ((v24 & 0x400) != 0)) != 0 || v19 )
        {
          SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(v25 + 280) + 72LL));
          MoveToEx(a2, a4->left, a4->top, 0LL);
          LineTo(a2, a4->right - 1, a4->top);
        }
      }
    }
    SelectObject(a2, h);
  }
}
