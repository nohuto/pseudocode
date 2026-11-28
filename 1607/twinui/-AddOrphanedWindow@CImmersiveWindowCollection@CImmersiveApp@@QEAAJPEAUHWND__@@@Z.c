/*
 * XREFs of ?AddOrphanedWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@@Z @ 0x1802A5938
 * Callers:
 *     ?HandleWindowBecameUnowned@CImmersiveApp@@UEAAJPEAUHWND__@@@Z @ 0x1802A6D40 (-HandleWindowBecameUnowned@CImmersiveApp@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1800B5BC4 (-_MakeRoomAt@-$CTSimpleArray@V-$ComPtr@UITaskWindow@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCTaskWindow@@UITaskWindow@@AEBQEBUTASKWINDOW_INIT_DATA@@@Details@WRL@Microsoft@@YAJPEAPEAUITaskWindow@@AEBQEBUTASKWINDOW_INIT_DATA@@@Z @ 0x1802AAA24 (--$MakeAndInitialize@VCTaskWindow@@UITaskWindow@@AEBQEBUTASKWINDOW_INIT_DATA@@@Details@WRL@Micro.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::AddOrphanedWindow(
        CImmersiveApp::CImmersiveWindowCollection *this,
        HWND a2)
{
  __int64 v3; // rax
  int RoomAt; // ebx
  void *v5; // r8
  unsigned __int64 v6; // rsi
  __int64 *v7; // rcx
  __int64 v9; // [rsp+28h] [rbp-39h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-31h] BYREF
  __int128 v11; // [rsp+38h] [rbp-29h] BYREF
  __int64 v12; // [rsp+48h] [rbp-19h]
  __int64 v13; // [rsp+50h] [rbp-11h]
  _QWORD v14[2]; // [rsp+58h] [rbp-9h] BYREF
  int v15; // [rsp+68h] [rbp+7h]
  int v16; // [rsp+6Ch] [rbp+Bh]
  __int128 v17; // [rsp+70h] [rbp+Fh]
  __int128 v18; // [rsp+80h] [rbp+1Fh]
  __int64 v19; // [rsp+90h] [rbp+2Fh]
  __int64 v20; // [rsp+98h] [rbp+37h]
  int v21; // [rsp+A0h] [rbp+3Fh]
  int v22; // [rsp+A4h] [rbp+43h]

  v13 = -2LL;
  v11 = 0uLL;
  v3 = *((_QWORD *)this + 15);
  if ( v3 )
    v3 += 80LL;
  v14[0] = a2;
  v14[1] = 0LL;
  v15 = 3;
  v16 = 0;
  v17 = v11;
  v11 = 0uLL;
  v12 = 0LL;
  v18 = 0uLL;
  v19 = 0LL;
  v20 = v3;
  v21 = 3;
  v22 = 15;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  *(_QWORD *)&v11 = v14;
  v9 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  RoomAt = Microsoft::WRL::Details::MakeAndInitialize<CTaskWindow,ITaskWindow,TASKWINDOW_INIT_DATA const * const &>(
             &v10,
             &v11);
  if ( RoomAt >= 0 )
    RoomAt = (**v10)(v10, &GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee, &v9);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  if ( RoomAt >= 0 )
  {
    v6 = *((_QWORD *)this + 28);
    RoomAt = CTSimpleArray<Microsoft::WRL::ComPtr<ITaskWindow>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ITaskWindow>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITaskWindow>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ITaskWindow>>>::_MakeRoomAt(
               (_QWORD *)this + 27,
               v6,
               v5);
    if ( RoomAt >= 0 )
    {
      v7 = (__int64 *)(*((_QWORD *)this + 27) + 8 * v6);
      if ( v7 )
      {
        *v7 = v9;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v7);
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  return (unsigned int)RoomAt;
}
