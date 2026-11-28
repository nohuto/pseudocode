/*
 * XREFs of ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400044F0
 * Callers:
 *     WinMain @ 0x14001BB00 (WinMain.c)
 * Callees:
 *     ?Initialize@CGlobalStore@@UEAAKXZ @ 0x1400057D0 (-Initialize@CGlobalStore@@UEAAKXZ.c)
 *     ??0CGlobalStore@@QEAA@XZ @ 0x14000590C (--0CGlobalStore@@QEAA@XZ.c)
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140009240 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ??0CSession@@QEAA@XZ @ 0x14000993C (--0CSession@@QEAA@XZ.c)
 *     ?Initialize@CMachine@@UEAAKXZ @ 0x14000D280 (-Initialize@CMachine@@UEAAKXZ.c)
 *     ??0CMachine@@QEAA@XZ @ 0x1400291F0 (--0CMachine@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x140029234 (--2@YAPEAX_K@Z.c)
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 __fastcall InitializeData(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  CGlobalStore *v2; // rax
  CGlobalStore *v3; // rdi
  unsigned int (__fastcall *v4)(CGlobalStore *__hidden); // rsi
  unsigned int v5; // eax
  unsigned int v6; // esi
  CMachine *v7; // rax
  CMachine *v8; // rdi
  unsigned int (__fastcall *v9)(CMachine *__hidden); // rsi
  unsigned int v10; // eax
  CSession *v11; // rax
  CSession *v12; // rax
  CMachine *v13; // rcx
  __int64 v14; // rdx
  CMachine *v15; // rcx
  __int64 v16; // rdx
  void (__fastcall ***v18)(_QWORD, __int64); // r14
  void (__fastcall ***v19)(_QWORD, __int64); // r14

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
    v14 = 11LL;
LABEL_23:
    WPP_SF_(*((_QWORD *)v13 + 2), v14, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids);
    goto LABEL_49;
  }
  v4 = *(unsigned int (__fastcall **)(CGlobalStore *__hidden))(*(_QWORD *)v3 + 8LL);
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
    WPP_SF_D(*((_QWORD *)v15 + 2), v16, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids, v6);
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
    v14 = 13LL;
    goto LABEL_23;
  }
  v9 = *(unsigned int (__fastcall **)(CMachine *__hidden))(*(_QWORD *)v8 + 8LL);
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
    v14 = 15LL;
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
      (**v18)(*((_QWORD *)a1 + 1), 1LL);
      *((_QWORD *)a1 + 1) = 0LL;
    }
    v19 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a1 + 2);
    if ( v19 )
    {
      (**v19)(*((_QWORD *)a1 + 2), 1LL);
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
