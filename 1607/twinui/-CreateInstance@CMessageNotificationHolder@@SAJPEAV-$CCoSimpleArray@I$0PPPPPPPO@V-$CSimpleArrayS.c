/*
 * XREFs of ?CreateInstance@CMessageNotificationHolder@@SAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x180565D58
 * Callers:
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180565E10 (-RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimp.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x180272A7C (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CMessageNotificationHolder@@QEAA@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@@Z @ 0x180565B3C (--0CMessageNotificationHolder@@QEAA@PEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardComp.c)
 */

__int64 __fastcall CMessageNotificationHolder::CreateInstance(__int64 *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  unsigned int v10; // edi
  __int64 (__fastcall ***v12)(_QWORD, GUID *, _QWORD *); // [rsp+40h] [rbp+18h] BYREF

  *a4 = 0LL;
  v4 = 0LL;
  v12 = 0LL;
  v8 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8
    && (v9 = CMessageNotificationHolder::CMessageNotificationHolder(v8, a1, a2),
        Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach((__int64 *)&v12, (__int64)v9),
        (v4 = (__int64)v12) != 0) )
  {
    v10 = (**v12)(v12, &GUID_1840a088_ab6a_4546_8c29_e086660df2c5, a4);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v10;
}
