/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x18006DEF0
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18006F0C8 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x180036590 (-_Tidy@-$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18006E5F8 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  char v4; // r8
  char v5; // cl
  __int64 v6; // rdx
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v12; // rdx
  __int64 v13; // [rsp+40h] [rbp-29h] BYREF
  __int64 v14; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v15[2]; // [rsp+50h] [rbp-19h] BYREF
  __int16 v16; // [rsp+60h] [rbp-9h] BYREF
  char v17; // [rsp+62h] [rbp-7h]
  unsigned int v18; // [rsp+64h] [rbp-5h]
  unsigned __int16 v19; // [rsp+68h] [rbp-1h]
  __int128 v20; // [rsp+70h] [rbp+7h]
  __int16 v21; // [rsp+80h] [rbp+17h] BYREF
  char v22; // [rsp+82h] [rbp+19h]
  int v23; // [rsp+84h] [rbp+1Bh]
  unsigned __int16 v24; // [rsp+88h] [rbp+1Fh]
  __int128 v25; // [rsp+90h] [rbp+27h]
  int v26; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v27; // [rsp+D8h] [rbp+6Fh]
  unsigned __int8 *v28; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v29; // [rsp+E8h] [rbp+7Fh] BYREF

  v27 = a2;
  v15[1] = -2LL;
  v28 = (unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 10LL);
  v4 = *(_BYTE *)(a1 + 4);
  v16 = *(_WORD *)(a1 + 2);
  v17 = v4;
  v18 = 0;
  v19 = 0;
  v20 = 0LL;
  v5 = *(_BYTE *)(a1 + 8);
  v21 = *(_WORD *)(a1 + 6);
  v22 = v5;
  v23 = 0;
  v24 = 0;
  v25 = 0LL;
LABEL_2:
  while ( wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v16,
            &v28,
            *(unsigned __int8 **)(a1 + 32)) )
  {
    v7 = 0;
    if ( v18 )
    {
      while ( wil::details_abi::UsageIndexProperty::Read(
                (wil::details_abi::UsageIndexProperty *)&v21,
                &v28,
                *(unsigned __int8 **)(a1 + 32)) )
      {
        v26 = v23;
        v29 = v24;
        v13 = *((_QWORD *)&v25 + 1);
        v14 = v19;
        v15[0] = *((_QWORD *)&v20 + 1);
        v8 = *(_QWORD *)(a2 + 104);
        if ( !v8 )
          __fastfail(7u);
        if ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD *, __int64 *, __int64 *, __int64 *, int *))(*(_QWORD *)v8 + 16LL))(
                v8,
                v15,
                &v14,
                &v13,
                &v29,
                &v26) )
        {
          wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
            a2,
            v9);
          wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
            a2,
            v10);
          return 0;
        }
        if ( ++v7 >= v18 )
          goto LABEL_2;
      }
    }
  }
  wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    a2,
    v6);
  wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    a2,
    v12);
  return 1;
}
