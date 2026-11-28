/*
 * XREFs of ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800683A0
 * Callers:
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x18006CDC8 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18006D140 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     _lambda_4acbc82402014b2d4c356edc25e0df58_::_lambda_invoker_cdecl_ @ 0x1800AB700 (_lambda_4acbc82402014b2d4c356edc25e0df58_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800690DC (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18006969C (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x180069778 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_e68200f2211e6d8b4643dae034482ef4__0__wistd::details::function_allocator_wistd::_Func_class_enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this @ 0x18008F1C0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_e68200f2211e6d8b4643dae034482ef4__0__wistd--detai.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?_Tidy@?$_Func_class@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@IEAAXXZ @ 0x1800A8D68 (-_Tidy@-$_Func_class@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@IEAAXXZ.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800A8DB0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd--detai.c)
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800A9104 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x1800A92AC (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x1800A933C (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800A96E0 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801123A0 (_alloca_probe.c)
 */

void __fastcall wil::details_abi::UsageIndexes::Record(
        wil::details_abi::UsageIndexes *this,
        __int64 a2,
        __int64 a3,
        const struct __WIL__WNF_TYPE_ID *a4)
{
  const struct __WIL__WNF_STATE_NAME *v5; // r15
  unsigned __int64 v6; // r12
  __int16 v7; // cx
  char v8; // al
  FARPROC ProcAddress; // rax
  int v10; // edx
  unsigned int v11; // edi
  unsigned int v12; // eax
  void *v13; // rdx
  __int64 v14; // rcx
  unsigned __int8 *v15; // rcx
  __int128 v16; // xmm0
  char v17; // al
  unsigned __int8 *v18; // rdi
  unsigned __int64 v19; // rsi
  __int64 (__fastcall *v20)(); // rax
  char v21; // di
  unsigned __int16 v22; // ax
  int v23; // edi
  __int64 (__fastcall *v24)(); // rax
  char v25; // al
  HMODULE NtDllModuleHandle; // rax
  int updated; // eax
  __int64 *v28; // [rsp+20h] [rbp-E0h]
  __int64 (__fastcall **v29)(); // [rsp+40h] [rbp-C0h] BYREF
  __int128 v30; // [rsp+48h] [rbp-B8h]
  _WORD *v31; // [rsp+58h] [rbp-A8h]
  __int64 (__fastcall ***v32)(); // [rsp+A8h] [rbp-58h]
  __int128 v33; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v36; // [rsp+D8h] [rbp-28h] BYREF
  __int16 v37; // [rsp+E0h] [rbp-20h] BYREF
  char v38; // [rsp+E2h] [rbp-1Eh]
  int v39; // [rsp+E4h] [rbp-1Ch]
  unsigned __int16 v40; // [rsp+E8h] [rbp-18h]
  __int128 v41; // [rsp+F0h] [rbp-10h]
  unsigned __int16 Destination; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int8 *v43; // [rsp+108h] [rbp+8h] BYREF
  int v44; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v45; // [rsp+118h] [rbp+18h] BYREF
  __int64 v46; // [rsp+120h] [rbp+20h] BYREF
  __int64 v47; // [rsp+128h] [rbp+28h] BYREF
  __int64 v48; // [rsp+130h] [rbp+30h] BYREF
  __int64 v49; // [rsp+138h] [rbp+38h] BYREF
  _WORD v50[2]; // [rsp+140h] [rbp+40h] BYREF
  char v51; // [rsp+144h] [rbp+44h]
  __int16 v52; // [rsp+146h] [rbp+46h]
  char v53; // [rsp+148h] [rbp+48h]
  unsigned __int64 Size; // [rsp+150h] [rbp+50h]
  void *v55; // [rsp+158h] [rbp+58h]
  __int128 v56; // [rsp+160h] [rbp+60h]
  DirectUI *v57; // [rsp+170h] [rbp+70h]
  __int16 v58; // [rsp+178h] [rbp+78h]
  char v59; // [rsp+17Ah] [rbp+7Ah]
  __int64 v60; // [rsp+180h] [rbp+80h] BYREF
  __int64 v61; // [rsp+188h] [rbp+88h]
  __int64 v62; // [rsp+190h] [rbp+90h]
  __int64 v63; // [rsp+198h] [rbp+98h] BYREF
  __int64 v64; // [rsp+1A0h] [rbp+A0h]
  __int128 v65; // [rsp+1A8h] [rbp+A8h]
  __int64 v66; // [rsp+1B8h] [rbp+B8h]
  __int64 v67; // [rsp+1C0h] [rbp+C0h]
  _BYTE v68[4096]; // [rsp+1D0h] [rbp+D0h] BYREF

  if ( !*((_BYTE *)this + 56) )
    goto LABEL_25;
  v5 = (const struct __WIL__WNF_STATE_NAME *)&v60;
  v60 = 0x418A073AA3BC1C75LL;
  v6 = 0LL;
  v61 = 0x418A073AA3BC2475LL;
  v62 = 0x418A073AA3BC2C75LL;
  v49 = 0LL;
  while ( 1 )
  {
    v7 = *((_WORD *)this + 3);
    v50[0] = *(_WORD *)this;
    v50[1] = *((_WORD *)this + 1);
    v51 = *((_BYTE *)this + 4);
    v8 = *((_BYTE *)this + 8);
    v53 = v8;
    v52 = v7;
    if ( v7 )
    {
      LOWORD(v63) = v7;
      BYTE2(v63) = v8;
      v65 = 0LL;
      HIDWORD(v63) = 0;
      LOWORD(v64) = 0;
      Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v63);
    }
    else
    {
      Size = 0LL;
    }
    ProcAddress = (FARPROC)g_wil_details_pfnNtQueryWnfStateData;
    v55 = 0LL;
    v56 = 0LL;
    v57 = 0LL;
    v58 = 0;
    v59 = 0;
    LODWORD(v43) = 4096;
    if ( g_wil_details_pfnNtQueryWnfStateData
      || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
          ProcAddress = GetProcAddress(NtDllModuleHandle, "NtQueryWnfStateData"),
          (g_wil_details_pfnNtQueryWnfStateData = (int (*)(const struct __WIL__WNF_STATE_NAME *, const struct __WIL__WNF_TYPE_ID *, const void *, unsigned int *, void *, unsigned int *))ProcAddress) != 0LL) )
    {
      v28 = (__int64 *)v68;
      v11 = ((__int64 (__fastcall *)(const struct __WIL__WNF_STATE_NAME *, _QWORD, _QWORD, unsigned int *))ProcAddress)(
              v5,
              0LL,
              0LL,
              &v45);
    }
    else
    {
      v11 = -1073741511;
    }
    wil::details::NtStatusToHr((wil::details *)v11, v10);
    if ( v11 )
    {
      v12 = 0;
      v45 = 0;
      LODWORD(v43) = 0;
    }
    else
    {
      v12 = (unsigned int)v43;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v50, v68, v12, 0x1000uLL);
    if ( HIBYTE(v58) )
      break;
    v14 = *((_QWORD *)this + 3);
    *(_QWORD *)&v33 = &v48;
    v15 = (unsigned __int8 *)(v14 + 10);
    v48 = 0LL;
    *((_QWORD *)&v33 + 1) = &v49;
    v16 = v33;
    *(_QWORD *)&v34 = v50;
    v32 = &v29;
    LOWORD(v33) = *((_WORD *)this + 1);
    BYTE2(v33) = *((_BYTE *)this + 4);
    v37 = *((_WORD *)this + 3);
    v17 = *((_BYTE *)this + 8);
    v30 = v16;
    v38 = v17;
    v29 = off_1804F4D18;
    v31 = v50;
    DWORD1(v33) = 0;
    WORD4(v33) = 0;
    v34 = 0LL;
    v39 = 0;
    v40 = 0;
    v41 = 0LL;
    do
    {
LABEL_11:
      v18 = v15;
      v19 = *((_QWORD *)this + 4);
      if ( BYTE2(v33) == 1 )
      {
        v18 = v15 + 2;
        if ( (unsigned __int64)(v15 + 2) > v19 )
          goto LABEL_13;
        *(_QWORD *)&v34 = v15;
        memcpy_s(&Destination, 2uLL, v15, 2uLL);
        DWORD1(v33) = Destination;
      }
      else if ( BYTE2(v33) == 2 )
      {
        v18 = v15 + 4;
        if ( (unsigned __int64)(v15 + 4) > v19 )
          goto LABEL_13;
        *(_QWORD *)&v34 = v15;
        memcpy_s((char *)&v33 + 4, 4uLL, v15, 4uLL);
      }
      v22 = v33;
      WORD4(v33) = v33;
      if ( !(_WORD)v33 )
      {
        if ( (unsigned __int64)(v18 + 2) > v19 )
        {
LABEL_13:
          if ( v32 )
          {
            if ( v32 == &v29 )
              v13 = 0LL;
            else
              LOBYTE(v13) = 1;
            v20 = (*v32)[3];
            if ( (char *)v20 == (char *)wistd::_Func_impl_wistd::_Callable_obj__lambda_e68200f2211e6d8b4643dae034482ef4__0__wistd::details::function_allocator_wistd::_Func_class_enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this )
              wistd::_Func_impl_wistd::_Callable_obj__lambda_e68200f2211e6d8b4643dae034482ef4__0__wistd::details::function_allocator_wistd::_Func_class_enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this(
                v32,
                v13);
            else
              ((void (__fastcall *)(__int64 (__fastcall ***)(), void *))v20)(v32, v13);
            v32 = 0LL;
          }
          v21 = 1;
          goto LABEL_20;
        }
        memcpy_s((char *)&v33 + 8, 2uLL, v18, 2uLL);
        v22 = WORD4(v33);
        v18 += 2;
      }
      v15 = &v18[v22];
      if ( (unsigned __int64)v15 > v19 )
        goto LABEL_13;
      *((_QWORD *)&v34 + 1) = v18;
      v23 = 0;
      v43 = v15;
    }
    while ( !DWORD1(v33) );
    while ( 1 )
    {
      if ( !wil::details_abi::UsageIndexProperty::Read(
              (wil::details_abi::UsageIndexProperty *)&v37,
              &v43,
              *((unsigned __int8 **)this + 4)) )
      {
LABEL_39:
        v15 = v43;
        goto LABEL_11;
      }
      v44 = v39;
      v46 = v40;
      v35 = *((_QWORD *)&v41 + 1);
      v47 = WORD4(v33);
      v36 = *((_QWORD *)&v34 + 1);
      if ( !v32 )
        __fastfail(7u);
      v24 = (*v32)[2];
      if ( (char *)v24 == (char *)wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call )
      {
        v25 = wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call(
                (_DWORD)v32,
                (unsigned int)&v36,
                (unsigned int)&v47,
                (unsigned int)&v35,
                (__int64)&v46,
                (__int64)&v44);
      }
      else
      {
        v28 = &v46;
        v25 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), __int64 *, __int64 *, __int64 *))v24)(
                v32,
                &v36,
                &v47,
                &v35);
      }
      if ( !v25 )
        break;
      if ( (unsigned int)++v23 >= DWORD1(v33) )
        goto LABEL_39;
    }
    wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Tidy(&v29);
    wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Tidy(&v29);
    v21 = 0;
LABEL_20:
    if ( (_BYTE)v58 )
    {
      updated = wil_details_NtUpdateWnfStateData(v5, v55, (int)v56 - (int)v55, a4, v28, v45, 1u);
      if ( updated == -1073741823 )
      {
        ++v6;
        v21 = 0;
        goto LABEL_22;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData(v5, v55, v56 - (_DWORD)v55, a4, v28, 0, 0);
    }
    v5 = (const struct __WIL__WNF_STATE_NAME *)((char *)v5 + 8);
    v49 = v48;
LABEL_22:
    if ( v57 )
      DirectUI::HFree(v57, v13);
    if ( v21 || v5 >= (const struct __WIL__WNF_STATE_NAME *)&v63 || v6 >= 0x32 )
      goto LABEL_25;
  }
  if ( v57 )
    DirectUI::HFree(v57, v13);
LABEL_25:
  if ( *((_BYTE *)this + 120) )
  {
    v60 = 0x418A073AA3BC3475LL;
    v61 = 0x418A073AA3BC3C75LL;
    v62 = 0x418A073AA3BC4475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v60,
      (const struct __WIL__WNF_STATE_NAME *)3,
      (unsigned __int64)this + 64,
      a4);
  }
  if ( *((_BYTE *)this + 184) )
  {
    v63 = 0x418A073AA3BC4C75LL;
    v64 = 0x418A073AA3BC5475LL;
    *(_QWORD *)&v65 = 0x418A073AA3BC5C75LL;
    *((_QWORD *)&v65 + 1) = 0x418A073AA3BC6475LL;
    v66 = 0x418A073AA3BC6C75LL;
    v67 = 0x418A073AA3BC7475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v63,
      (const struct __WIL__WNF_STATE_NAME *)6,
      (unsigned __int64)this + 128,
      a4);
  }
}
