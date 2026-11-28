/*
 * XREFs of ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400098B0
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 * Callees:
 *     ?Initialize@CMachine@@UEAAKXZ @ 0x14000BAA0 (-Initialize@CMachine@@UEAAKXZ.c)
 *     ?Initialize@CGlobalStore@@UEAAKXZ @ 0x14000FF10 (-Initialize@CGlobalStore@@UEAAKXZ.c)
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140012240 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ??0CSession@@QEAA@XZ @ 0x140012A64 (--0CSession@@QEAA@XZ.c)
 *     ??0CGlobalStore@@QEAA@XZ @ 0x14002AD10 (--0CGlobalStore@@QEAA@XZ.c)
 *     ??0CMachine@@QEAA@XZ @ 0x14002AD8C (--0CMachine@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x14002AE14 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x14002D8E0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 __fastcall InitializeData(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  CGlobalStore *v2; // rax
  CGlobalStore *v3; // rcx
  unsigned int (__fastcall *v4)(CGlobalStore *__hidden); // rax
  unsigned int v5; // eax
  unsigned int v6; // edi
  CMachine *v7; // rax
  CMachine *v8; // rcx
  unsigned int (__fastcall *v9)(CMachine *__hidden); // rax
  unsigned int v10; // eax
  CSession *v11; // rax
  CSession *v12; // rax
  CSession *v13; // rcx
  __int64 v14; // rdx
  CSession *v15; // rcx
  __int64 v16; // rdx
  void (__fastcall ***v18)(_QWORD, __int64); // rcx
  void (__fastcall ***v19)(_QWORD, __int64); // rcx

  v2 = (CGlobalStore *)operator new(0x120uLL);
  if ( v2 )
    v3 = CGlobalStore::CGlobalStore(v2);
  else
    v3 = 0LL;
  *(_QWORD *)a1 = v3;
  if ( !v3 )
  {
    v6 = 14;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_49;
    }
    v14 = 11LL;
LABEL_23:
    WPP_SF_(*((_QWORD *)v13 + 2), v14, &WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids);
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
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_49;
    }
    v16 = 12LL;
LABEL_48:
    WPP_SF_D(*((_QWORD *)v15 + 2), v16, &WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids, v6);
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
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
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
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_49;
    }
    v16 = 14LL;
    goto LABEL_48;
  }
  v11 = (CSession *)operator new(0x140uLL);
  if ( v11 )
    v12 = CSession::CSession(v11);
  else
    v12 = 0LL;
  *((_QWORD *)a1 + 2) = v12;
  if ( !v12 )
  {
    v6 = 14;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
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
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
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
