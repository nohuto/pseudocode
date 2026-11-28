/*
 * XREFs of ?Navigate@CoverWindowAcc@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z @ 0x1800363F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CoverWindowAcc::Navigate(
        CoverWindowAcc *this,
        signed int a2,
        struct IRawElementProviderFragment **a3)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  int v11; // eax
  unsigned int v12; // esi
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v17; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( !a2 )
  {
    if ( *((_QWORD *)this + 4) )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)this + 4);
      *a3 = (struct IRawElementProviderFragment *)*((_QWORD *)this + 4);
    }
    return 0LL;
  }
  if ( a2 <= 0 )
    return 0LL;
  if ( a2 > 2 )
  {
    if ( a2 != 3 )
    {
      if ( a2 != 4 || *((_QWORD *)this + 4) )
        return 0LL;
      v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *))this + 7))(
             *((_QWORD *)this + 7),
             &GUID_f7063da8_8359_439c_9297_bbc5299a7d87);
      v8 = v7;
      if ( v7 >= 0 )
        return v8;
      v9 = 238LL;
      goto LABEL_15;
    }
    if ( !*((_QWORD *)this + 4) )
    {
      v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *))this + 5))(
             *((_QWORD *)this + 5),
             &GUID_f7063da8_8359_439c_9297_bbc5299a7d87);
      v8 = v7;
      if ( v7 >= 0 )
        return v8;
      v9 = 231LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (unsigned int)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
        (const char *)(unsigned int)v7,
        v15);
      return v8;
    }
    return 0LL;
  }
  if ( !*((_QWORD *)this + 4) )
    return 0LL;
  v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 4);
  v17 = 0LL;
  v11 = (**v10)(v10, &GUID_231595a6_2227_4cb4_910c_0b70e7e3a76c, &v17);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 247LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
      (const char *)(unsigned int)v11,
      v15);
    goto LABEL_23;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, struct IRawElementProviderFragment **))(*(_QWORD *)v17 + 24LL))(
          v17,
          (char *)this - 8,
          (unsigned int)a2,
          a3);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 248LL;
    goto LABEL_22;
  }
LABEL_23:
  v14 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v12;
}
