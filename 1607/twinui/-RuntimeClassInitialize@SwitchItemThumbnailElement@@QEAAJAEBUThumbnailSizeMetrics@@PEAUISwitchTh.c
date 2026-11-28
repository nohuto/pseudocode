/*
 * XREFs of ?RuntimeClassInitialize@SwitchItemThumbnailElement@@QEAAJAEBUThumbnailSizeMetrics@@PEAUISwitchThumbnailFactory@@PEAUISwitchItem@@@Z @ 0x1800AE054
 * Callers:
 *     ??$MakeAndInitialize@VSwitchItemThumbnailElement@@UIMultitaskingViewElement@@AEBUThumbnailSizeMetrics@@AEBQEAUISwitchThumbnailFactory@@AEBQEAUISwitchItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEBUThumbnailSizeMetrics@@AEBQEAUISwitchThumbnailFactory@@AEBQEAUISwitchItem@@@Z @ 0x180170368 (--$MakeAndInitialize@VSwitchItemThumbnailElement@@UIMultitaskingViewElement@@AEBUThumbnailSizeMe.c)
 * Callees:
 *     ?RuntimeClassInitialize@CShrinkButtonElement@@QEAAJNPEAUISwitchThumbnailFactory@@@Z @ 0x1800AEC84 (-RuntimeClassInitialize@CShrinkButtonElement@@QEAAJNPEAUISwitchThumbnailFactory@@@Z.c)
 *     ??$AddListener@V_lambda_3d6638088535fad8bc54773006e1fbb5_@@@?$ObservableProperty@PEAUHWND__@@@@QEAAJV_lambda_3d6638088535fad8bc54773006e1fbb5_@@PEAX@Z @ 0x1800B229C (--$AddListener@V_lambda_3d6638088535fad8bc54773006e1fbb5_@@@-$ObservableProperty@PEAUHWND__@@@@Q.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B2450 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microso.c)
 *     ??$MakeAndInitialize@V?$CWeakReference@VSwitchItemThumbnailElement@@@WeakReference@@V12@AEAPEAVSwitchItemThumbnailElement@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VSwitchItemThumbnailElement@@@WeakReference@@AEAPEAVSwitchItemThumbnailElement@@@Z @ 0x1800B2B60 (--$MakeAndInitialize@V-$CWeakReference@VSwitchItemThumbnailElement@@@WeakReference@@V12@AEAPEAVS.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemThumbnailElement::RuntimeClassInitialize(
        SwitchItemThumbnailElement *this,
        const struct ThumbnailSizeMetrics *a2,
        struct ISwitchThumbnailFactory *a3,
        struct ISwitchItem *a4)
{
  const struct ThumbnailSizeMetrics *v5; // rbx
  int v7; // eax
  unsigned int v8; // ebp
  __int64 v9; // rax
  _OWORD *v10; // rcx
  __int64 v11; // rdx
  __int128 v12; // xmm1
  __int64 v13; // rcx
  SwitchItemThumbnailElement **v14; // rbx
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // esi
  SwitchItemThumbnailElement *v18; // rbx
  __int64 v19; // rsi
  __int64 v20; // rax
  int v21; // eax
  void (__fastcall *v22)(SwitchItemThumbnailElement *); // rax
  int v24; // [rsp+20h] [rbp-8h]
  int v25; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SwitchItemThumbnailElement *v27; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v7 = CShrinkButtonElement::RuntimeClassInitialize(this, *((double *)a2 + 15), a3);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
      (const char *)(unsigned int)v7,
      v24);
    return v8;
  }
  else
  {
    v9 = 2LL;
    v10 = (_OWORD *)((char *)this + 272);
    v11 = 128LL;
    do
    {
      *v10 = *(_OWORD *)v5;
      v10[1] = *((_OWORD *)v5 + 1);
      v10[2] = *((_OWORD *)v5 + 2);
      v10[3] = *((_OWORD *)v5 + 3);
      v10[4] = *((_OWORD *)v5 + 4);
      v10[5] = *((_OWORD *)v5 + 5);
      v10[6] = *((_OWORD *)v5 + 6);
      v10 += 8;
      v12 = *((_OWORD *)v5 + 7);
      v5 = (const struct ThumbnailSizeMetrics *)((char *)v5 + 128);
      *(v10 - 1) = v12;
      --v9;
    }
    while ( v9 );
    *v10 = *(_OWORD *)v5;
    *((_QWORD *)v10 + 2) = *((_QWORD *)v5 + 2);
    if ( *((struct ISwitchItem **)this + 69) != a4 )
    {
      if ( a4 )
        (*(void (__fastcall **)(struct ISwitchItem *, __int64))(*(_QWORD *)a4 + 8LL))(a4, 128LL);
      v13 = *((_QWORD *)this + 69);
      *((_QWORD *)this + 69) = a4;
      if ( v13 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 16LL))(v13, v11);
    }
    v14 = (SwitchItemThumbnailElement **)((char *)this + 576);
    v27 = this;
    v15 = *((_QWORD *)this + 72);
    if ( v15 )
    {
      *v14 = 0LL;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 16LL))(v15, v11);
    }
    v16 = Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<SwitchItemThumbnailElement>,WeakReference::CWeakReference<SwitchItemThumbnailElement>,SwitchItemThumbnailElement * &>(
            (char *)this + 576,
            &v27);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
        (const char *)(unsigned int)v16,
        v24);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
        (const char *)v17,
        v25);
    }
    else
    {
      v18 = *v14;
      if ( v18 )
        (*(void (__fastcall **)(SwitchItemThumbnailElement *))(*(_QWORD *)v18 + 8LL))(v18);
      v19 = *((_QWORD *)this + 69);
      v27 = v18;
      if ( v18 )
        (*(void (__fastcall **)(SwitchItemThumbnailElement *))(*(_QWORD *)v18 + 8LL))(v18);
      v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 40LL))(v19);
      v21 = ObservableProperty<HWND__ *>::AddListener<_lambda_3d6638088535fad8bc54773006e1fbb5_>(v20, &v27);
      v17 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x29,
          (unsigned int)"shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
          (const char *)(unsigned int)v21,
          v24);
        (*(void (__fastcall **)(SwitchItemThumbnailElement *))(*(_QWORD *)this + 80LL))(this);
      }
      else
      {
        v17 = 0;
      }
      if ( v18 )
      {
        v22 = *(void (__fastcall **)(SwitchItemThumbnailElement *))(*(_QWORD *)v18 + 16LL);
        if ( (char *)v22 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v18);
        else
          v22(v18);
      }
    }
    return v17;
  }
}
