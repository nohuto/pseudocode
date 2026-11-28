/*
 * XREFs of ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z @ 0x18057EF20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18015E4C4 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1802F39E0 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?DUI_SetContentAlign@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H@Z @ 0x180550F20 (-DUI_SetContentAlign@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H@Z.c)
 *     ??$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@AEBIAEBIV_lambda_b9b45446d5f48a282e42d612aaa7f862_@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@AEBI1$$QEAV_lambda_b9b45446d5f48a282e42d612aaa7f862_@@@Z @ 0x18057EB68 (--$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@AEBIAEBIV_lambda_b9b45446d5f48a282e.c)
 *     ?CreateDummyWindow@@YAPEAUHWND__@@XZ @ 0x18057ECFC (-CreateDummyWindow@@YAPEAUHWND__@@XZ.c)
 */

__int64 __fastcall _ExecSimpleDialogThreadProc(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  unsigned int v4; // r12d
  __int64 v5; // rcx
  __int64 v6; // rdx
  HWND v7; // r15
  bool v8; // r13
  LPVOID v9; // rbx
  int v10; // ebx
  _QWORD *v11; // r13
  __int64 v12; // r14
  unsigned __int64 v13; // rdi
  __int64 v14; // rax
  unsigned int *v15; // rbx
  __int64 v16; // rcx
  int v17; // eax
  __int64 *v18; // rax
  __int64 v19; // rax
  unsigned __int64 i; // rsi
  __int64 v21; // rcx
  __int64 v22; // rcx
  bool v24; // [rsp+38h] [rbp-29h]
  __int64 v25; // [rsp+40h] [rbp-21h] BYREF
  struct DirectUI::Element *v26; // [rsp+48h] [rbp-19h] BYREF
  __int64 v27; // [rsp+50h] [rbp-11h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-9h] BYREF
  __int64 v29; // [rsp+60h] [rbp-1h]
  __int64 v30; // [rsp+68h] [rbp+7h] BYREF
  __int64 v31; // [rsp+70h] [rbp+Fh]
  __int64 v32; // [rsp+78h] [rbp+17h]
  __int64 v33; // [rsp+80h] [rbp+1Fh]
  HWND hWnd; // [rsp+88h] [rbp+27h]
  _QWORD *v35; // [rsp+90h] [rbp+2Fh]

  v3 = *a1;
  v35 = a1;
  LOBYTE(a3) = 1;
  v4 = 0;
  if ( (int)InitProcessPriv(14LL, &_ImageBase, a3) < 0 )
    return 0LL;
  if ( (int)InitThread(65538LL) < 0 )
    goto LABEL_38;
  if ( (int)DirectUI::RichText::Create(0LL, 0LL, &v26) < 0 )
    goto LABEL_37;
  DirectUI::Element::SetAccessible(v26, 1);
  DirectUI::Element::SetAccRole(v26, 41);
  DirectUI::Element::SetID(v26, L"ExecSimpleDialogContentElement");
  DirectUI::RichText::SetConstrainLayout(v26, 1);
  DUI_SetContentAlign(v26, v6);
  DirectUI::Element::SetContentString(v26, *(const unsigned __int16 **)(v3 + 24));
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv) < 0 )
    goto LABEL_34;
  v7 = *(HWND *)v3;
  v8 = 0;
  v24 = 0;
  hWnd = v7;
  if ( !v7 )
  {
    hWnd = CreateDummyWindow();
    v7 = hWnd;
    v8 = hWnd != 0LL;
    v24 = hWnd != 0LL;
  }
  (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 9LL);
  v9 = ppv;
  v25 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
  if ( (*(int (__fastcall **)(LPVOID, HWND, __int64 *))(*(_QWORD *)v9 + 72LL))(v9, v7, &v25) < 0 )
    goto LABEL_33;
  v10 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element *))(*(_QWORD *)v25 + 344LL))(v25, v26);
  if ( v10 < 0 )
    goto LABEL_30;
  v26 = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 32LL))(v25, *(_QWORD *)(v3 + 16));
  v11 = v35;
  v12 = 0LL;
  v30 = 0LL;
  v13 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  while ( v4 < *(_DWORD *)(v3 + 40) )
  {
    v14 = *(_QWORD *)(v3 + 32);
    v27 = 0LL;
    v29 = (__int64)v11;
    v15 = (unsigned int *)(v14 + 4LL * v4);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    v10 = Microsoft::WRL::Details::MakeAndInitialize<CLambdaCommandHandler,IPopupCommand,unsigned int const &,unsigned int const &,_lambda_b9b45446d5f48a282e42d612aaa7f862_>(
            &v27,
            v15,
            v15);
    if ( v10 >= 0 )
    {
      v10 = 0;
      v16 = v27;
      v29 = v27;
      if ( v13 == v33 )
      {
        v17 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                (__int64)&v30,
                v13 + 1);
        v13 = v31;
        v10 = v17;
        v12 = v30;
        if ( v17 >= 0 )
        {
          v16 = v29;
          goto LABEL_15;
        }
      }
      else
      {
LABEL_15:
        v31 = ++v13;
        v18 = (__int64 *)(v12 + 8 * (v13 - 1));
        if ( v18 )
          *v18 = v16;
      }
      v19 = v27;
      if ( v10 >= 0 )
        v19 = 0LL;
      v27 = v19;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    ++v4;
    if ( v10 < 0 )
      break;
  }
  v7 = hWnd;
  v8 = v24;
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v25 + 64LL))(
            v25,
            *(unsigned int *)(v3 + 40),
            v12);
    if ( v10 >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 88LL))(
        v25,
        (unsigned int)(*(_DWORD *)(v3 + 40) - *(_DWORD *)(v3 + 44) - 1));
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 120LL))(
        v25,
        (unsigned int)(*(_DWORD *)(v3 + 40) - *(_DWORD *)(v3 + 48) - 1));
    }
  }
  for ( i = 0LL; i < v13; ++i )
  {
    v21 = *(_QWORD *)(v12 + 8 * i);
    if ( v21 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v30);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v30);
  if ( v10 < 0 || (v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 272LL))(v25), v10 < 0) )
  {
LABEL_30:
    v22 = v25;
    *((_DWORD *)v35 + 2) = v10;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 296LL))(v22);
  }
  StartMessagePump();
  if ( v8 )
    DestroyWindow(v7);
LABEL_33:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
LABEL_34:
  if ( v26 )
    DirectUI::Element::Destroy(v26, 1);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
LABEL_37:
  UnInitThread(v5);
LABEL_38:
  UnInitProcessPriv(&_ImageBase);
  return 0LL;
}
