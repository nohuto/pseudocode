/*
 * XREFs of ?begin@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@QEAA?AVIterator@1@XZ @ 0x1800E5834
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_5845e6e4604f51f91a2809903abb4c7b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800E5720 (-Run@-$CTaskWrapper@V_lambda_5845e6e4604f51f91a2809903abb4c7b_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800E6980 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

unsigned int *__fastcall ObjectArrayAdapter<IShellTargetingChangeNotification>::begin(__int64 a1, unsigned int *a2)
{
  void **v2; // rdi
  __int64 v4; // rcx
  void *v5; // rcx
  CGITCallbackArray *v6; // rsi
  __int64 v7; // rdx
  __int64 (__fastcall *v8)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v9; // eax
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  v2 = (void **)(a2 + 2);
  *((_QWORD *)a2 + 1) = 0LL;
  *((_QWORD *)a2 + 2) = a1;
  v4 = *((_QWORD *)a2 + 1);
  if ( v4 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  for ( ; *a2 < *(_DWORD *)(*((_QWORD *)a2 + 2) + 8LL); ++*a2 )
  {
    v5 = *v2;
    v6 = (CGITCallbackArray *)**((_QWORD **)a2 + 2);
    if ( *v2 )
    {
      *v2 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    v7 = *a2;
    v8 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v6 + 32LL);
    if ( v8 == CGITCallbackArray::GetAt )
      v9 = CGITCallbackArray::GetAt(v6, v7, &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1, v2);
    else
      v9 = v8(v6, v7, &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1, v2);
    if ( v9 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x32,
      (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v9,
      v11);
  }
  return a2;
}
