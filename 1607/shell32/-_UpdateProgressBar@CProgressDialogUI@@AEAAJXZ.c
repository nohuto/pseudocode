/*
 * XREFs of ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x180023090
 * Callers:
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x1800234D0 (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18002380C (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x18002334C (-_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ.c)
 *     ?GetMillisecondsProgress@CProgressTimer@@UEAAJPEA_K@Z @ 0x180024840 (-GetMillisecondsProgress@CProgressTimer@@UEAAJPEA_K@Z.c)
 *     ?GetProgress@CProgressTimer@@UEAAJPEA_K0@Z @ 0x180024BA0 (-GetProgress@CProgressTimer@@UEAAJPEA_K0@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProgressDialogUI::_UpdateProgressBar(CProgressDialogUI *this)
{
  unsigned __int64 v1; // r8
  CProgressTimer *v3; // rcx
  unsigned __int64 v4; // rsi
  unsigned int v5; // r15d
  unsigned __int64 v6; // r9
  __int64 (__fastcall *v7)(CProgressTimer *__hidden, unsigned __int64 *, unsigned __int64 *); // rax
  int v8; // eax
  unsigned __int64 *v9; // rdx
  __int64 v10; // rdx
  int v11; // r14d
  int v12; // eax
  int v13; // eax
  HWND v15; // rbx
  CProgressTimer *v16; // rcx
  __int64 (__fastcall *v17)(CProgressTimer *__hidden, unsigned __int64 *); // rax
  bool v18; // bl
  unsigned __int16 v19; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int64 v21; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v22; // [rsp+38h] [rbp-18h] BYREF

  v1 = 0LL;
  v22 = 1LL;
  v3 = (CProgressTimer *)*((_QWORD *)this + 58);
  LODWORD(v4) = -1;
  v21 = 0LL;
  v5 = -2147467259;
  v6 = 1LL;
  if ( v3 )
  {
    v7 = *(__int64 (__fastcall **)(CProgressTimer *__hidden, unsigned __int64 *, unsigned __int64 *))(*(_QWORD *)v3 + 32LL);
    v8 = v7 == CProgressTimer::GetProgress
       ? CProgressTimer::GetProgress(v3, &v22, &v21)
       : ((__int64 (__fastcall *)(CProgressTimer *, unsigned __int64 *, unsigned __int64 *, __int64))v7)(
           v3,
           &v22,
           &v21,
           1LL);
    v6 = v22;
    v5 = v8;
    v1 = v21;
    if ( v8 >= 0 )
    {
      if ( v22 < v21 )
        goto LABEL_9;
      if ( v21 )
      {
        v9 = (unsigned __int64 *)((char *)this + 544);
        if ( !*((_QWORD *)this + 68) )
        {
          v16 = (CProgressTimer *)*((_QWORD *)this + 58);
          v17 = *(__int64 (__fastcall **)(CProgressTimer *__hidden, unsigned __int64 *))(*(_QWORD *)v16 + 40LL);
          if ( v17 == CProgressTimer::GetMillisecondsProgress )
            CProgressTimer::GetMillisecondsProgress(v16, v9);
          else
            ((void (__fastcall *)(CProgressTimer *, unsigned __int64 *, __int64 (__fastcall *)(CProgressTimer *__hidden, unsigned __int64 *), unsigned __int64))v17)(
              v16,
              v9,
              CProgressTimer::GetMillisecondsProgress,
              v22);
          v1 = v21;
          v6 = v22;
        }
      }
      if ( v6 > v1 )
      {
        LODWORD(v4) = 1000;
      }
      else
      {
LABEL_9:
        if ( v1 )
        {
          if ( (*(_BYTE *)(*((_QWORD *)this + 31) + 168LL) & 4) != 0 )
          {
            if ( !*((_QWORD *)this + 67) )
              *((_QWORD *)this + 67) = v1;
            v4 = 1000 * (v1 - v6) / *((_QWORD *)this + 67);
          }
          else
          {
            LODWORD(v4) = 1000 * v6 / v1;
          }
        }
      }
    }
  }
  v10 = *((_QWORD *)this + 31);
  v11 = 0;
  v12 = *(_DWORD *)(v10 + 168);
  if ( (v12 & 2) != 0
    || (*(_BYTE *)(v10 + 112) & 0x20) != 0
    || (v12 & 0x10) != 0
    || *(_DWORD *)(v10 + 136)
    || !v1
    || v6 > v1 )
  {
    v11 = 1;
  }
  if ( *((_DWORD *)this + 95) != v11 )
  {
    v15 = (HWND)*((_QWORD *)this + 35);
    *((_DWORD *)this + 95) = v11;
    SendMessageW(v15, 0x40Au, v11, 0LL);
    SHSetWindowBits(v15, 4294967280LL, 8LL, v11 != 0 ? 8 : 0);
    SendMessageW(*((HWND *)this + 35), 0x401u, 0LL, 65536000LL);
    if ( v11 )
    {
      if ( (int)CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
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
    if ( (int)CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int64, unsigned __int64))(**((_QWORD **)this + 33) + 72LL))(
        *((_QWORD *)this + 33),
        *((_QWORD *)this + 34),
        v22,
        v21);
  }
  v13 = (*(_BYTE *)(*((_QWORD *)this + 31) + 112LL) & 0x10) != 0;
  if ( *((_DWORD *)this + 96) != v13 )
  {
    *((_DWORD *)this + 96) = v13;
    v18 = v13 != 0;
    v19 = StrToID(L"progressbar");
    Descendent = DirectUI::Element::FindDescendent(this, v19);
    DirectUI::Element::SetVisible(Descendent, v18);
  }
  return v5;
}
