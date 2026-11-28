/*
 * XREFs of ?VerifyLayout@CAppLayout@@UEAAJXZ @ 0x180055160
 * Callers:
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1800561C4 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 *     ?VerifyOperation@CAppLayoutOperation@@UEAAJXZ @ 0x180056430 (-VerifyOperation@CAppLayoutOperation@@UEAAJXZ.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1800573DC (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?_AreAllItemsCurated@CAppLayout@@AEAAHXZ @ 0x1805AF31C (-_AreAllItemsCurated@CAppLayout@@AEAAHXZ.c)
 * Callees:
 *     ?_GetItemCountOfType@CAppLayout@@AEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x1800555E8 (-_GetItemCountOfType@CAppLayout@@AEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z.c)
 *     ?GetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x180055EC0 (-GetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z.c)
 *     ?GetType@CAppLayoutItem@@UEAA?AW4APP_LAYOUT_ITEM_TYPE@@XZ @ 0x180056040 (-GetType@CAppLayoutItem@@UEAA-AW4APP_LAYOUT_ITEM_TYPE@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayout::VerifyLayout(CAppLayout *this)
{
  unsigned __int64 v2; // r15
  int v3; // ebx
  __int64 v4; // r12
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r14
  unsigned int v7; // r14d
  unsigned __int64 v8; // rsi
  int i; // r12d
  __int64 v10; // rax
  __int64 v11; // rcx
  void (__fastcall *v12)(__int64, _QWORD, __int128 *); // rax
  __int64 (*v13)(void); // rax
  int Type; // eax
  __int64 v15; // rax
  __int64 v16; // rcx
  void (__fastcall *v17)(__int64, __int64, __int128 *); // rax
  __int64 (*v18)(void); // rax
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rcx
  void (__fastcall *v22)(__int64, _QWORD, __int128 *); // rax
  __int64 v24; // rcx
  void (__fastcall *v25)(__int64, _QWORD, _QWORD *); // rax
  __int64 (__fastcall ***v26)(_QWORD, GUID *, _QWORD *); // rcx
  _BYTE v27[8]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v28; // [rsp+28h] [rbp-38h] BYREF
  __int128 v29; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v30[2]; // [rsp+48h] [rbp-18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 16, v27);
  v2 = *((_QWORD *)this + 9);
  v3 = 0;
  if ( !v2 )
    goto LABEL_8;
  v4 = 0LL;
  v5 = 1LL;
  *(_QWORD *)&v28 = 0LL;
  do
  {
    if ( v3 < 0 )
      goto LABEL_38;
    *(_QWORD *)&v29 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
    v3 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int128 *))(v4 + *((_QWORD *)this + 8)))(
           *(_QWORD *)(v4 + *((_QWORD *)this + 8)),
           &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
           &v29);
    if ( v3 >= 0 )
    {
      v6 = v5;
      if ( v5 < v2 )
      {
        do
        {
          if ( v3 < 0 )
            break;
          v30[0] = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v30);
          v26 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))(*((_QWORD *)this + 8) + 8 * v6);
          v3 = (**v26)(v26, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, v30);
          if ( v3 >= 0 && (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v29 + 88LL))(v29, v30[0]) )
            v3 = -2147319767;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v30);
          ++v6;
        }
        while ( v6 < v2 );
        v4 = v28;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
    ++v5;
    v4 += 8LL;
    *(_QWORD *)&v28 = v4;
  }
  while ( v5 - 1 < v2 );
  if ( v3 >= 0 )
  {
LABEL_8:
    v7 = *((_DWORD *)this + 6);
    v8 = 0LL;
    for ( i = CAppLayout::_GetItemCountOfType((char *)this - 32, 2LL); v8 < v2; ++v8 )
    {
      if ( v3 < 0 )
        goto LABEL_38;
      v10 = *((_QWORD *)this + 8);
      v28 = 0LL;
      v11 = *(_QWORD *)(v10 + 8 * v8);
      v12 = *(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v11 + 48LL);
      if ( (char *)v12 == (char *)CAppLayoutItem::GetRect )
        CAppLayoutItem::GetRect(v11, 0LL, &v28);
      else
        v12(v11, 0LL, &v28);
      if ( (_QWORD)v28 != __PAIR64__(*((_DWORD *)this + 7), v7)
        || HIDWORD(v28) != *((_DWORD *)this + 9)
        || SDWORD2(v28) > *((_DWORD *)this + 8) )
      {
        v3 = -2147319767;
      }
      if ( v3 >= 0 )
      {
        v13 = *(__int64 (**)(void))(**(_QWORD **)(*((_QWORD *)this + 8) + 8 * v8) + 24LL);
        if ( v13 == CAppLayoutItem::GetType )
          Type = CAppLayoutItem::GetType();
        else
          Type = v13();
        if ( Type == 1 )
        {
          v15 = *((_QWORD *)this + 8);
          v29 = 0LL;
          v16 = *(_QWORD *)(v15 + 8 * v8);
          v17 = *(void (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v16 + 48LL);
          if ( (char *)v17 == (char *)CAppLayoutItem::GetRect )
            CAppLayoutItem::GetRect(v16, 1LL, &v29);
          else
            v17(v16, 1LL, &v29);
          if ( (int)v29 < (int)v28
            || SDWORD1(v29) < SDWORD1(v28)
            || SDWORD2(v29) > SDWORD2(v28)
            || SHIDWORD(v29) > SHIDWORD(v28) )
          {
            v3 = -2147319767;
          }
        }
        if ( v3 >= 0 )
        {
          v18 = *(__int64 (**)(void))(**(_QWORD **)(*((_QWORD *)this + 8) + 8 * v8) + 24LL);
          v19 = v18 == CAppLayoutItem::GetType ? CAppLayoutItem::GetType() : v18();
          if ( i && (v19 == 1 || v19 == 4) && (v8 & 1) != 0 )
            goto LABEL_58;
          if ( v19 != 2 )
          {
            if ( v19 == 4 )
            {
              v30[0] = 0LL;
              v30[1] = 0LL;
              v24 = *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v8);
              v25 = *(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v24 + 48LL);
              if ( (char *)v25 == (char *)CAppLayoutItem::GetRect )
                CAppLayoutItem::GetRect(v24, 0LL, v30);
              else
                v25(v24, 0LL, v30);
            }
            goto LABEL_31;
          }
          if ( (v8 & 1) == 0 )
LABEL_58:
            v3 = -2147319767;
        }
      }
LABEL_31:
      v7 = DWORD2(v28);
    }
    if ( v3 >= 0 && v2 )
    {
      v20 = *((_QWORD *)this + 8);
      v28 = 0LL;
      v21 = *(_QWORD *)(v20 + 8 * v2 - 8);
      v22 = *(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v21 + 48LL);
      if ( (char *)v22 == (char *)CAppLayoutItem::GetRect )
        CAppLayoutItem::GetRect(v21, 0LL, &v28);
      else
        v22(v21, 0LL, &v28);
      if ( DWORD2(v28) != *((_DWORD *)this + 8) )
        v3 = -2147319767;
    }
  }
LABEL_38:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v27);
  return (unsigned int)v3;
}
