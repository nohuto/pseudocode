/*
 * XREFs of ?VirtualDesktopCollectionChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktopCollection@@@Z @ 0x18054C630
 * Callers:
 *     <none>
 * Callees:
 *     ??DIterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@XZ @ 0x1800D5EB0 (--DIterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AV-$ComPtr@UIImmersiveMonitor@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180178FD8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x1802B85BC (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 *     ??0?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18054C408 (--0-$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIVirtualDesktop@@@@AEAAXXZ @ 0x18054C524 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIVirtualDesktop@@@@AEAAXXZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA?AVIterator@1@XZ @ 0x18054C938 (-begin@-$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA-AVIterator@1@XZ.c)
 *     ?end@?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA?AVIterator@1@XZ @ 0x18054C964 (-end@-$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA-AVIterator@1@XZ.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall VirtualDesktopPersistence::VirtualDesktopCollectionChanged(
        VirtualDesktopPersistence *this,
        struct IVirtualDesktopCollection *a2)
{
  int v4; // eax
  int v5; // ebx
  unsigned __int64 v6; // r14
  void *v7; // r8
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11; // rdi
  __int64 v12; // rsi
  int v13; // eax
  void *v14; // r8
  _OWORD *v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  CEnumerableObjectCollection *v20; // [rsp+48h] [rbp-59h] BYREF
  __int64 v21; // [rsp+50h] [rbp-51h] BYREF
  __int64 v22; // [rsp+58h] [rbp-49h] BYREF
  __int64 v23; // [rsp+60h] [rbp-41h]
  __int64 v24; // [rsp+68h] [rbp-39h]
  __int64 v25; // [rsp+70h] [rbp-31h]
  __int64 v26; // [rsp+78h] [rbp-29h] BYREF
  __int64 v27[2]; // [rsp+80h] [rbp-21h] BYREF
  CEnumerableObjectCollection *v28[2]; // [rsp+90h] [rbp-11h] BYREF
  int v29; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v30[3]; // [rsp+A8h] [rbp+7h] BYREF
  __int128 v31; // [rsp+C0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v30[2] = -2LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
  v4 = (*(__int64 (__fastcall **)(struct IVirtualDesktopCollection *, GUID *, CEnumerableObjectCollection **))(*(_QWORD *)a2 + 40LL))(
         a2,
         &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
         &v20);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(struct IVirtualDesktopCollection *))(*(_QWORD *)a2 + 24LL))(a2);
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v8 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
           (__int64)&v22,
           v6,
           v7);
    v5 = v8;
    if ( v8 >= 0 )
    {
      ObjectArrayAdapter<IVirtualDesktop>::ObjectArrayAdapter<IVirtualDesktop>((__int64)v28, (__int64)v20);
      ObjectArrayAdapter<IVirtualDesktop>::begin(v28, &v26);
      ObjectArrayAdapter<IVirtualDesktop>::end(v28, &v29);
      v11 = v23;
      v12 = v22;
      while ( (_DWORD)v26 != v29 || v27[1] != v30[1] )
      {
        ObjectArrayAdapter<IImmersiveMonitor>::Iterator::operator*((__int64)&v26, &v21);
        v13 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v21 + 32LL))(v21, &v31);
        v5 = v13;
        if ( v13 < 0 )
        {
          v17 = (unsigned int)v13;
          v18 = 44LL;
          goto LABEL_23;
        }
        if ( v11 == v25 )
        {
          v5 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
                 (__int64)&v22,
                 v11 + 1,
                 v14);
          if ( v5 < 0 )
          {
            v17 = (unsigned int)v5;
            v18 = 45LL;
LABEL_23:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v18,
              (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
              (const char *)v17);
            Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v21);
            Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(v30);
            Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(v27);
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v28);
            goto LABEL_24;
          }
          v11 = v23;
          v12 = v22;
        }
        v23 = ++v11;
        v15 = (_OWORD *)(v12 + 16 * (v11 - 1));
        if ( v15 )
          *v15 = v31;
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v21);
        LODWORD(v26) = v26 + 1;
        ObjectArrayAdapter<IVirtualDesktop>::Iterator::GetCurrentObject(&v26);
      }
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(v30);
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(v27);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v28);
      if ( v11 != v6 )
      {
        v5 = -2147467259;
        v10 = 2147500037LL;
        v9 = 47LL;
        goto LABEL_6;
      }
      LOBYTE(v16) = 1;
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, const unsigned __int16 *, int, __int64, unsigned __int64))(**((_QWORD **)this + 2) + 32LL))(
             *((_QWORD *)this + 2),
             v16,
             0LL,
             L"VirtualDesktopIDs",
             3,
             v12,
             16 * v6);
      v5 = v8;
      if ( v8 < 0 )
      {
        v9 = 48LL;
        goto LABEL_5;
      }
    }
    else
    {
      v9 = 40LL;
LABEL_5:
      v10 = (unsigned int)v8;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        (const char *)v10);
    }
LABEL_24:
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v22);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
  return (unsigned int)v5;
}
