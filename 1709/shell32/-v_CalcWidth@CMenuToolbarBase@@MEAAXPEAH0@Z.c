/*
 * XREFs of ?v_CalcWidth@CMenuToolbarBase@@MEAAXPEAH0@Z @ 0x180028980
 * Callers:
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z @ 0x1800294B0 (-v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z.c)
 *     ?v_CalcWidth@CMenuSFToolbar@@MEAAXPEAH0@Z @ 0x1804AC810 (-v_CalcWidth@CMenuSFToolbar@@MEAAXPEAH0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1804A40F4 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ImageList_GetIconSize @ 0x1804B5BE8 (ImageList_GetIconSize.c)
 */

void __fastcall CMenuToolbarBase::v_CalcWidth(CMenuToolbarBase *this, int *a2, int *a3)
{
  int v3; // r12d
  int v4; // edi
  int *v5; // r13
  int *v6; // r14
  bool v7; // zf
  int v9; // eax
  __int64 v10; // rcx
  HDC DC; // rax
  HDC v12; // r15
  LRESULT v13; // rax
  int v14; // r13d
  int v15; // r12d
  LONG right; // r14d
  unsigned int ButtonCmd; // eax
  WPARAM v18; // rbx
  HWND v19; // rcx
  UINT format; // ebx
  struct _IMAGELIST *v21; // rax
  HWND v22; // rcx
  int v23; // ebx
  int v24; // ecx
  LONG v25; // [rsp+30h] [rbp-D0h]
  HGDIOBJ h; // [rsp+40h] [rbp-C0h]
  LPARAM lParam[5]; // [rsp+50h] [rbp-B0h] BYREF
  int v30; // [rsp+78h] [rbp-88h]
  int cy; // [rsp+80h] [rbp-80h] BYREF
  tagRECT rc; // [rsp+88h] [rbp-78h] BYREF
  __int64 pvParam; // [rsp+98h] [rbp-68h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-60h]
  WCHAR chText[264]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = *a2;
  v4 = 0;
  *a2 = 0;
  v5 = a3;
  *a3 = 0;
  v6 = a2;
  v7 = (*((_BYTE *)this + 120) & 2) == 0;
  cy = v3;
  if ( !v7 )
  {
    v10 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
    if ( v10 )
    {
      if ( *(_QWORD *)(v10 + 40) )
      {
        v25 = 0;
        DC = GetDC(*((HWND *)this + 2));
        v12 = DC;
        if ( DC )
        {
          h = SelectObject(DC, *(HGDIOBJ *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 40LL));
          if ( h )
          {
            v13 = SendMessageW(*((HWND *)this + 2), 0x418u, 0LL, 0LL);
            *(_QWORD *)&rc.left = v13;
            v14 = 0;
            if ( (int)v13 > 0 )
            {
              v15 = v13;
              right = 0;
              do
              {
                ButtonCmd = GetButtonCmd(*((HWND *)this + 2), v14);
                v18 = (int)ButtonCmd;
                if ( *((_DWORD *)this + 15) != ButtonCmd
                  && ((*(_DWORD *)(*((_QWORD *)this + 5) + 336LL) & 0x200000) != 0
                   || ((*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
                         this,
                         ButtonCmd) & 0x400) == 0) )
                {
                  memset_0((char *)lParam + 4, 0, 0x2CuLL);
                  v19 = (HWND)*((_QWORD *)this + 2);
                  lParam[4] = (LPARAM)chText;
                  lParam[0] = 0x200000030LL;
                  v30 = 260;
                  if ( (int)SendMessageW(v19, 0x43Fu, v18, (LPARAM)lParam) >= 0 )
                  {
                    *(_QWORD *)&rc.left = 0LL;
                    format = 1060;
                    *(_QWORD *)&rc.right = 0LL;
                    if ( (*(unsigned int (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 248LL))(this) )
                      format = 3108;
                    DrawTextW(v12, chText, -1, &rc, format);
                    if ( rc.right > right )
                      right = rc.right;
                  }
                }
                ++v14;
              }
              while ( v14 < v15 );
              v3 = cy;
              v25 = right;
              v6 = a2;
            }
            SelectObject(v12, h);
            v5 = a3;
          }
          ReleaseDC(*((HWND *)this + 2), v12);
        }
        v21 = (struct _IMAGELIST *)SendMessageW(*((HWND *)this + 2), 0x431u, 0LL, 0LL);
        if ( v21 )
        {
          cy = 0;
          ImageList_GetIconSize(v21, v6, &cy);
          v22 = (HWND)*((_QWORD *)this + 2);
          if ( *((_DWORD *)this + 13) == 1 )
          {
            SendMessageW(v22, 0x457u, 0LL, 262148LL);
            *v6 += 3 * GetSystemMetrics(45);
          }
          else
          {
            SendMessageW(v22, 0x457u, 0LL, 4LL);
            *v6 += 10;
          }
        }
        pvParam = 0LL;
        v34 = 0LL;
        v23 = v25
            + *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 12LL)
            + *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 16LL);
        if ( SystemParametersInfoA(0x30u, 0, &pvParam, 0) )
          v4 = ((int)v34 - (int)pvParam) / 3;
        if ( v23 < v4 )
          v4 = v23;
        v24 = *v6 + v4 + 8;
        *v6 = v24;
        *v5 = v24;
      }
    }
  }
  v9 = *((_DWORD *)this + 22);
  if ( *v6 > v9 )
    v9 = *v6;
  if ( v9 > v3 )
    v3 = v9;
  *v6 = v3;
}
