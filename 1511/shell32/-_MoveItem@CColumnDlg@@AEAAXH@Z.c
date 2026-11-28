/*
 * XREFs of ?_MoveItem@CColumnDlg@@AEAAXH@Z @ 0x18044EF48
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x18044E6D8 (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall CColumnDlg::_MoveItem(HWND *this, int a2)
{
  int v4; // eax
  int v5; // esi
  int v6; // ebx
  HWND v7; // rcx
  int v8; // ecx
  HWND v9; // rcx
  HWND v10; // rcx
  HWND v11; // rcx
  int lParam; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD lParam_4[5]; // [rsp+24h] [rbp-DCh] BYREF
  char *v14; // [rsp+38h] [rbp-C8h]
  int v15; // [rsp+40h] [rbp-C0h]
  int v16; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v17[5]; // [rsp+84h] [rbp-7Ch] BYREF
  char *v18; // [rsp+98h] [rbp-68h]
  int v19; // [rsp+A0h] [rbp-60h]
  LPARAM v20; // [rsp+E0h] [rbp-20h] BYREF
  int v21; // [rsp+ECh] [rbp-14h]
  int v22; // [rsp+F0h] [rbp-10h]
  char v23; // [rsp+140h] [rbp+40h] BYREF
  char v24; // [rsp+1E0h] [rbp+E0h] BYREF

  v4 = SendMessageW(this[2], 0x1042u, 0LL, 0LL);
  v5 = v4;
  if ( v4 == -1 || (v6 = v4 + a2, v6 < 0) || v6 > (int)(SendMessageW(this[2], 0x1004u, 0LL, 0LL) - 1) )
  {
    MessageBeep(0x30u);
  }
  else
  {
    memset_0(lParam_4, 0, 0x54uLL);
    memset_0(v17, 0, 0x54uLL);
    lParam_4[0] = v5;
    lParam_4[3] = 61440;
    v15 = 80;
    lParam = 13;
    v14 = &v23;
    v19 = 80;
    v17[3] = 61440;
    v16 = 13;
    v7 = this[2];
    v18 = &v24;
    *((_DWORD *)this + 9) = 1;
    *((_DWORD *)this + 11) = 1;
    v17[0] = v6;
    SendMessageW(v7, 0x104Bu, 0LL, (LPARAM)&lParam);
    SendMessageW(this[2], 0x104Bu, 0LL, (LPARAM)&v16);
    v8 = v17[0];
    v17[0] = lParam_4[0];
    lParam_4[0] = v8;
    SendMessageW(this[2], 0x104Cu, 0LL, (LPARAM)&lParam);
    SendMessageW(this[2], 0x104Cu, 0LL, (LPARAM)&v16);
    v9 = this[2];
    *((_DWORD *)this + 11) = 0;
    SendMessageW(v9, 0x1043u, 0LL, v6);
    v10 = this[2];
    v22 = 3;
    v21 = 3;
    SendMessageW(v10, 0x102Bu, v6, (LPARAM)&v20);
    v11 = this[2];
    v22 = 3;
    v21 = 3;
    SendMessageW(v11, 0x102Bu, v6, (LPARAM)&v20);
    SendMessageW(this[2], 0x1013u, v6, 0LL);
  }
}
