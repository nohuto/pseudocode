/*
 * XREFs of ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001EFD0
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     ?Initialize@CGlobalStore@@UEAAKXZ @ 0x140007680 (-Initialize@CGlobalStore@@UEAAKXZ.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x14001CF40 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ??0CSession@@QEAA@XZ @ 0x14001D774 (--0CSession@@QEAA@XZ.c)
 *     ?Initialize@CMachine@@UEAAKXZ @ 0x14001E1C0 (-Initialize@CMachine@@UEAAKXZ.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ??0CGlobalStore@@QEAA@XZ @ 0x14002AF04 (--0CGlobalStore@@QEAA@XZ.c)
 *     ??0CMachine@@QEAA@XZ @ 0x14002AF7C (--0CMachine@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x14002B00C (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x14002E560 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InitializeData(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  CGlobalStore *v2; // rax
  CGlobalStore *v3; // rcx
  __int64 (__fastcall *v4)(CGlobalStore *); // rax
  unsigned int v5; // eax
  unsigned int v6; // edi
  CMachine *v7; // rax
  CMachine *v8; // rcx
  __int64 (__fastcall *v9)(CMachine *); // rax
  unsigned int v10; // eax
  CSession *v11; // rax
  CSession *v12; // rax
  CMachine *v13; // rcx
  unsigned __int16 v14; // dx
  CMachine *v15; // rcx
  __int64 v16; // rdx
  void (__fastcall ***v18)(_QWORD, __int64); // rcx
  void (__fastcall ***v19)(_QWORD, __int64); // rcx

  v2 = (CGlobalStore *)operator new(0x118uLL);
  if ( v2 )
    v3 = CGlobalStore::CGlobalStore(v2);
  else
    v3 = 0LL;
  *(_QWORD *)a1 = v3;
  if ( !v3 )
  {
    v6 = 14;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_49;
    }
    v14 = 11;
LABEL_23:
    WPP_SF_(*((_QWORD *)v13 + 2), v14, (__int64)&WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids);
    goto LABEL_49;
  }
  v4 = *(__int64 (__fastcall **)(CGlobalStore *))(*(_QWORD *)v3 + 8LL);
  if ( v4 == CGlobalStore::Initialize )
    v5 = CGlobalStore::Initialize(v3);
  else
    v5 = v4(v3);
  v6 = v5;
  if ( v5 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_49;
    }
    v16 = 12LL;
LABEL_48:
    WPP_SF_D(*((_QWORD *)v15 + 2), v16, &WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids, v6);
    goto LABEL_49;
  }
  v7 = (CMachine *)operator new(0x68uLL);
  if ( v7 )
    v8 = CMachine::CMachine(v7);
  else
    v8 = 0LL;
  *((_QWORD *)a1 + 1) = v8;
  if ( !v8 )
  {
    v6 = 14;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_49;
    }
    v14 = 13;
    goto LABEL_23;
  }
  v9 = *(__int64 (__fastcall **)(CMachine *))(*(_QWORD *)v8 + 8LL);
  if ( v9 == CMachine::Initialize )
    v10 = CMachine::Initialize(v8);
  else
    v10 = v9(v8);
  v6 = v10;
  if ( v10 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_49;
    }
    v16 = 14LL;
    goto LABEL_48;
  }
  v11 = (CSession *)operator new(0x138uLL);
  if ( v11 )
    v12 = CSession::CSession(v11);
  else
    v12 = 0LL;
  *((_QWORD *)a1 + 2) = v12;
  if ( !v12 )
  {
    v6 = 14;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_49;
    }
    v14 = 15;
    goto LABEL_23;
  }
  v6 = CSession::Initialize(v12, *(struct CGlobalStore **)a1);
  if ( v6 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v16 = 16LL;
      goto LABEL_48;
    }
  }
LABEL_49:
  if ( v6 )
  {
    v18 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a1 + 1);
    if ( v18 )
    {
      (**v18)(v18, 1LL);
      *((_QWORD *)a1 + 1) = 0LL;
    }
    v19 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a1 + 2);
    if ( v19 )
    {
      (**v19)(v19, 1LL);
      *((_QWORD *)a1 + 2) = 0LL;
    }
    if ( *(_QWORD *)a1 )
    {
      (***(void (__fastcall ****)(_QWORD, __int64))a1)(*(_QWORD *)a1, 1LL);
      *(_QWORD *)a1 = 0LL;
    }
  }
  return v6;
}
