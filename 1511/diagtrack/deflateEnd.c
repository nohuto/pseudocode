/*
 * XREFs of deflateEnd @ 0x180081164
 * Callers:
 *     deflateInit2_ @ 0x180019E3C (deflateInit2_.c)
 *     ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1W4TriggerPersistence@@K@Z @ 0x18001AF38 (--0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV-$basic_string@DU-$char_traits@D.c)
 *     ??1?$ScopeExitFn@V_lambda_03b6773392d2d5fff2895bf440419bad_@@@details@wil@@QEAA@XZ @ 0x1800D7680 (--1-$ScopeExitFn@V_lambda_03b6773392d2d5fff2895bf440419bad_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall deflateEnd(__int64 a1)
{
  unsigned int v1; // esi
  __int64 v3; // rax
  int v4; // ebp
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax

  v1 = 0;
  if ( !a1 )
    return 4294967294LL;
  v3 = *(_QWORD *)(a1 + 40);
  if ( !v3 )
    return 4294967294LL;
  v4 = *(_DWORD *)(v3 + 8);
  if ( v4 != 666 && v4 != 42 && v4 != 113 )
    return 4294967294LL;
  if ( *(_QWORD *)(v3 + 16) )
    (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64), *(_QWORD *)(v3 + 16));
  v5 = *(_QWORD *)(a1 + 40);
  if ( *(_QWORD *)(v5 + 96) )
    (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64), *(_QWORD *)(v5 + 96));
  v6 = *(_QWORD *)(a1 + 40);
  if ( *(_QWORD *)(v6 + 88) )
    (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64), *(_QWORD *)(v6 + 88));
  v7 = *(_QWORD *)(a1 + 40);
  if ( *(_QWORD *)(v7 + 72) )
    (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64), *(_QWORD *)(v7 + 72));
  (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64), *(_QWORD *)(a1 + 40));
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( v4 == 113 )
    return (unsigned int)-3;
  return v1;
}
