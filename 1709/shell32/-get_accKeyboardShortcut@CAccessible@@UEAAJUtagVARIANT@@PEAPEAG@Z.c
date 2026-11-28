/*
 * XREFs of ?get_accKeyboardShortcut@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1804A3640
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180103CB4 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     SHGetAccelerator @ 0x18047B69C (SHGetAccelerator.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x1804A21BC (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1804A40F4 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CAccessible::get_accKeyboardShortcut(
        CAccessible *this,
        struct tagVARIANT *a2,
        unsigned __int16 **a3)
{
  __int128 v3; // xmm1
  IRecordInfo *pRecInfo; // xmm0_8
  unsigned int v7; // esi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  HWND *v11; // rdi
  int v12; // r14d
  HWND v13; // rcx
  WPARAM ButtonCmd; // r14
  unsigned int v15; // eax
  __int64 v16; // rbx
  unsigned __int16 *v17; // rax
  __int64 *v19; // rcx
  __int64 v20; // rax
  struct tagVARIANT v21; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  struct CMenuToolbarBase *v23; // [rsp+58h] [rbp-A8h] BYREF
  char v24[4]; // [rsp+60h] [rbp-A0h] BYREF
  char v25[12]; // [rsp+64h] [rbp-9Ch] BYREF
  OLECHAR Buffer[104]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR lParam[264]; // [rsp+140h] [rbp+40h] BYREF

  v3 = *(_OWORD *)&a2->vt;
  pRecInfo = a2->pRecInfo;
  *a3 = 0LL;
  v7 = -2147352573;
  v8 = (*((_DWORD *)this + 32) >> 1) & 7;
  v21.pRecInfo = pRecInfo;
  *(_OWORD *)&v21.vt = v3;
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 == 2 )
      {
        v11 = (HWND *)*((_QWORD *)this + 13);
        (*((void (__fastcall **)(HWND *))*v11 + 1))(v11);
        v12 = *((_DWORD *)this + 29);
        goto LABEL_8;
      }
    }
    else if ( v21.lVal && (int)CAccessible::_GetChildFromVariant(this, &v21, &v23, &v22) >= 0 )
    {
      v11 = (HWND *)v23;
      v12 = v22;
LABEL_8:
      memset_0(Buffer, 0, 0xC8uLL);
      v13 = v11[2];
      if ( v13 )
      {
        ButtonCmd = (int)GetButtonCmd(v13, v12);
        if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 80LL))(*((_QWORD *)this + 11)) == 1 )
        {
          v15 = SendMessageW(v11[2], 0x44Bu, ButtonCmd, 0LL);
          if ( v15 )
          {
            if ( v15 < 0x104 && SendMessageW(v11[2], 0x44Bu, ButtonCmd, (LPARAM)lParam) > 0 )
            {
              (*(void (__fastcall **)(_QWORD, int *, struct CMenuToolbarBase **, char *, char *))(**((_QWORD **)this + 11)
                                                                                                + 56LL))(
                *((_QWORD *)this + 11),
                &v22,
                &v23,
                v25,
                v24);
              if ( !v22 )
                LoadStringW(g_hinst, 0x3239u, Buffer, 99);
              v16 = lstrlenW(Buffer);
              Buffer[v16] = SHGetAccelerator(lParam);
              if ( (unsigned __int64)(2LL * ((int)v16 + 1)) >= 0xC8 )
                _report_rangecheckfailure();
              Buffer[(int)v16 + 1] = 0;
              v7 = 0;
              v17 = SysAllocString(Buffer);
              *a3 = v17;
              if ( !v17 )
                v7 = -2147024882;
            }
          }
        }
      }
      (*((void (__fastcall **)(HWND *))*v11 + 2))(v11);
    }
    return v7;
  }
  v19 = (__int64 *)*((_QWORD *)this + 5);
  if ( !v19 )
    return v7;
  v20 = *v19;
  *(_OWORD *)&v21.vt = v3;
  v21.pRecInfo = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64 *, struct tagVARIANT *))(v20 + 136))(v19, &v21);
}
