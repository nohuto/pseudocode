/*
 * XREFs of sub_18008C410 @ 0x18008C410
 * Callers:
 *     sub_18008E9F0 @ 0x18008E9F0 (sub_18008E9F0.c)
 * Callees:
 *     sub_180081410 @ 0x180081410 (sub_180081410.c)
 *     sub_1800885DC @ 0x1800885DC (sub_1800885DC.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     sub_1800BC75C @ 0x1800BC75C (sub_1800BC75C.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     sub_18011F550 @ 0x18011F550 (sub_18011F550.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1803EEEA4 @ 0x1803EEEA4 (sub_1803EEEA4.c)
 */

__int64 __fastcall sub_18008C410(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 a3,
        _DWORD *a4,
        _QWORD *a5)
{
  __int64 (__fastcall **v5)(_QWORD, void *, __int64 *); // rax
  int v9; // esi
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // xmm0_8
  int v13; // eax
  void *v14; // rax
  __int64 *v15; // rdi
  __int64 (__fastcall *v16)(__int64 *, _DWORD *, __int64 **); // rbx
  __int64 (__fastcall *v17)(__int64 *); // rbx
  __int64 *v18; // rbx
  __int64 (__fastcall *v19)(__int64 *, _DWORD *, _QWORD *); // rdi
  __int64 **v20; // r8
  __int64 *v21; // rbx
  void (__fastcall *v22)(__int64 *); // rdi
  __int64 v23; // rdi
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 *v29; // [rsp+20h] [rbp-61h] BYREF
  void *v30; // [rsp+28h] [rbp-59h] BYREF
  __int64 v31; // [rsp+30h] [rbp-51h] BYREF
  _DWORD v32[4]; // [rsp+38h] [rbp-49h] BYREF
  __int64 v33; // [rsp+48h] [rbp-39h]
  __int64 v34; // [rsp+50h] [rbp-31h]
  int v35; // [rsp+58h] [rbp-29h]
  int v36; // [rsp+5Ch] [rbp-25h]
  __int128 *v37; // [rsp+60h] [rbp-21h] BYREF
  int v38; // [rsp+68h] [rbp-19h]
  _DWORD *v39; // [rsp+70h] [rbp-11h]
  __int64 v40; // [rsp+78h] [rbp-9h]
  __int64 v41; // [rsp+80h] [rbp-1h]
  __int64 v42; // [rsp+88h] [rbp+7h]
  __int64 v43; // [rsp+90h] [rbp+Fh]
  __int64 v44; // [rsp+98h] [rbp+17h]
  int v45; // [rsp+A0h] [rbp+1Fh]
  void *retaddr; // [rsp+D8h] [rbp+57h]
  __int64 v47; // [rsp+E8h] [rbp+67h] BYREF

  v5 = *a2;
  v47 = 0LL;
  if ( (char *)*v5 == (char *)sub_1800BC6A0 )
  {
    v47 = 0LL;
    v9 = sub_1800BC75C(a2 + 8, &unk_180600FC0, &v47);
    if ( v9 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 8LL))(v47);
  }
  else
  {
    v9 = (*v5)(a2, &unk_180600FC0, &v47);
  }
  if ( v9 < 0 )
  {
    v25 = 94LL;
LABEL_39:
    sub_1800E45D0(retaddr, v25, "shell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp", (unsigned int)v9);
    goto LABEL_26;
  }
  v31 = 0LL;
  v10 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v47 + 40LL))(v47);
  if ( !v10 )
  {
    v9 = -2147418113;
    v25 = 99LL;
    goto LABEL_39;
  }
  dwmapi_162(v10, 0LL, &v31);
  v11 = *(_DWORD *)(a1 + 296);
  v12 = *(_QWORD *)(a1 + 56);
  v35 = 0;
  v36 = 0;
  v29 = 0LL;
  v38 = v11;
  v32[0] = *(_DWORD *)(a1 + 68)
         + *(_DWORD *)(a1 + 104)
         + *(_DWORD *)(a1 + 108)
         + *(_DWORD *)(a1 + 120)
         + *(_DWORD *)(a1 + 124);
  v32[1] = *(_DWORD *)(a1 + 16);
  v32[2] = *(_DWORD *)(a1 + 96) + *(_DWORD *)(a1 + 100);
  v34 = v31;
  v39 = v32;
  v40 = v47;
  v41 = *(_QWORD *)(a1 + 320);
  v42 = *(_QWORD *)(a1 + 304);
  v43 = *(_QWORD *)(a1 + 328);
  v13 = *(_DWORD *)(a1 + 336);
  v37 = (__int128 *)(a1 + 16);
  v45 = v13;
  v33 = v12;
  v44 = a3;
  v14 = operator new(0x298uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v30 = v14;
  if ( !v14 )
  {
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v30);
    v9 = -2147024882;
    goto LABEL_41;
  }
  v30 = 0LL;
  v15 = (__int64 *)sub_1800885DC((__int64)v14);
  v9 = sub_180081410(v15, &v37);
  if ( v9 < 0 )
  {
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v30);
    if ( !v15 )
      goto LABEL_12;
    v17 = *(__int64 (__fastcall **)(__int64 *))(*v15 + 16);
  }
  else
  {
    v16 = *(__int64 (__fastcall **)(__int64 *, _DWORD *, __int64 **))*v15;
    if ( (char *)v16 == (char *)sub_180096730 )
    {
      sub_180095C50(&dword_1805EEBE0, &iid);
      v29 = v15;
      (*(void (__fastcall **)(__int64 *))(*v15 + 8))(v15);
      v9 = 0;
    }
    else
    {
      v9 = v16(v15, &dword_1805EEBE0, &v29);
    }
    v17 = *(__int64 (__fastcall **)(__int64 *))(*v15 + 16);
    if ( (char *)v17 == (char *)sub_1800964C0 )
    {
      sub_1800964C0(v15);
      goto LABEL_12;
    }
  }
  v17(v15);
LABEL_12:
  if ( v9 < 0 )
  {
LABEL_41:
    v26 = sub_18010F8F8();
    if ( (unsigned __int8)sub_1800C8618(v26) )
    {
      sub_18010F8F8();
      sub_1803EEEA4(v27, (unsigned int)v9);
    }
    v28 = 116LL;
    goto LABEL_50;
  }
  v18 = v29;
  v19 = *(__int64 (__fastcall **)(__int64 *, _DWORD *, _QWORD *))*v29;
  if ( (char *)v19 == (char *)sub_180096730 )
  {
    *a5 = 0LL;
    if ( (unsigned int)sub_180095C50(a4, &iid) )
    {
      *v20 = v18;
      (*(void (__fastcall **)(__int64 *))(*v18 + 8))(v18);
      v9 = 0;
    }
    else
    {
      if ( *a4 == 1138479776 && a4[1] == 1200774844 && a4[2] == 490878874 && a4[3] == 1636326469
        || *a4 == 196430241 && a4[1] == 1206774502 && a4[2] == 617258674 && a4[3] == -1918016274 )
      {
        *v20 = v18;
        v9 = 0;
      }
      else
      {
        v9 = sub_18011F550(v18 + 25, a4, v20);
        if ( v9 < 0 )
          goto LABEL_22;
      }
      (*(void (__fastcall **)(__int64 *))(**v20 + 8))(*v20);
    }
  }
  else
  {
    v9 = v19(v29, a4, a5);
  }
LABEL_22:
  if ( v9 >= 0 )
    goto LABEL_23;
  v28 = 117LL;
LABEL_50:
  sub_1800E45D0(retaddr, v28, "shell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp", (unsigned int)v9);
LABEL_23:
  v21 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    v22 = *(void (__fastcall **)(__int64 *))(*v21 + 16);
    if ( (char *)v22 == (char *)sub_1800964C0 )
      sub_1800964C0(v21);
    else
      v22(v21);
  }
LABEL_26:
  v23 = v47;
  if ( v47 )
  {
    v47 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return (unsigned int)v9;
}
