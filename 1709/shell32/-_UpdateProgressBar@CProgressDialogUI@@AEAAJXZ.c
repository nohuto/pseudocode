/*
 * XREFs of ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x18035E368
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18035B918 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x18035CB5C (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x18035C248 (-_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ.c)
 */

__int64 __fastcall CProgressDialogUI::_UpdateProgressBar(CProgressDialogUI *this)
{
  unsigned __int64 v1; // r8
  __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // r9
  unsigned int v6; // r15d
  int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // r14d
  int v10; // eax
  HWND v11; // rbx
  int v12; // edx
  int v13; // eax
  bool v14; // bl
  unsigned __int16 v15; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-18h] BYREF

  v1 = 0LL;
  v3 = *((_QWORD *)this + 58);
  LODWORD(v4) = -1;
  v18 = 0LL;
  v5 = 1LL;
  v19 = 1LL;
  v6 = -2147467259;
  if ( v3 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *, unsigned __int64 *))(*(_QWORD *)v3 + 32LL))(
           v3,
           &v19,
           &v18);
    v5 = v19;
    v6 = v7;
    v1 = v18;
    if ( v7 >= 0 )
    {
      if ( v19 < v18 )
        goto LABEL_9;
      if ( v18 && !*((_QWORD *)this + 68) )
      {
        (*(void (__fastcall **)(_QWORD, char *, unsigned __int64, unsigned __int64))(**((_QWORD **)this + 58) + 40LL))(
          *((_QWORD *)this + 58),
          (char *)this + 544,
          v18,
          v19);
        v5 = v19;
        v1 = v18;
      }
      if ( v5 <= v1 )
      {
LABEL_9:
        if ( v1 )
        {
          if ( (*(_BYTE *)(*((_QWORD *)this + 31) + 168LL) & 4) != 0 )
          {
            if ( !*((_QWORD *)this + 67) )
              *((_QWORD *)this + 67) = v1;
            v4 = 1000 * (v1 - v5) / *((_QWORD *)this + 67);
          }
          else
          {
            LODWORD(v4) = 1000 * v5 / v1;
          }
        }
      }
      else
      {
        LODWORD(v4) = 1000;
      }
    }
  }
  v8 = *((_QWORD *)this + 31);
  v9 = 0;
  v10 = *(_DWORD *)(v8 + 168);
  if ( (v10 & 2) != 0
    || (*(_BYTE *)(v8 + 112) & 0x20) != 0
    || (v10 & 0x10) != 0
    || *(_DWORD *)(v8 + 136)
    || !v1
    || v5 > v1 )
  {
    v9 = 1;
  }
  if ( *((_DWORD *)this + 95) != v9 )
  {
    v11 = (HWND)*((_QWORD *)this + 35);
    *((_DWORD *)this + 95) = v9;
    SendMessageW(v11, 0x40Au, v9, 0LL);
    SHSetWindowBits(v11, 4294967280LL, 8LL, 8 * v9);
    SendMessageW(*((HWND *)this + 35), 0x401u, 0LL, 65536000LL);
    if ( v9 )
    {
      if ( CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 33) + 80LL))(
          *((_QWORD *)this + 33),
          *((_QWORD *)this + 34),
          1LL);
    }
    else if ( (int)v4 > -1 )
    {
      SendMessageW(*((HWND *)this + 35), 0x402u, (int)v4, 0LL);
    }
  }
  if ( !*((_DWORD *)this + 95) )
  {
    SendMessageW(*((HWND *)this + 35), 0x402u, (int)v4, 0LL);
    if ( CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int64, unsigned __int64))(**((_QWORD **)this + 33) + 72LL))(
        *((_QWORD *)this + 33),
        *((_QWORD *)this + 34),
        v19,
        v18);
  }
  v12 = *(_DWORD *)(*((_QWORD *)this + 31) + 112LL) & 0x10;
  v13 = v12 != 0;
  if ( *((_DWORD *)this + 96) != v13 )
  {
    *((_DWORD *)this + 96) = v13;
    v14 = v12 != 0;
    v15 = StrToID(L"progressbar");
    Descendent = DirectUI::Element::FindDescendent(this, v15);
    DirectUI::Element::SetVisible(Descendent, v14);
  }
  return v6;
}
