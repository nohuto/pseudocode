/*
 * XREFs of ??1?$unique_struct@UAUTOLISTINIT@@P6AXPEAU1@@Z$1?FreeAutoListInit@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x1802DAD4C
 * Callers:
 *     __lambda_72fb85f6fb9a28f65d98a9fbe933da3e_::operator()_::_1_::dtor$6 @ 0x1802DB597 (__lambda_72fb85f6fb9a28f65d98a9fbe933da3e_--operator()_--_1_--dtor$6.c)
 * Callees:
 *     ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z @ 0x1802DB7B4 (-ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z.c)
 */

void __fastcall wil::unique_struct<AUTOLISTINIT,void (*)(AUTOLISTINIT *),&void FreeAutoListInit(AUTOLISTINIT *),std::nullptr_t,0>::~unique_struct<AUTOLISTINIT,void (*)(AUTOLISTINIT *),&void FreeAutoListInit(AUTOLISTINIT *),std::nullptr_t,0>(
        __int64 a1)
{
  void *v2; // rcx

  ClearAutoListInit((struct AUTOLISTINIT *)a1);
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  v2 = *(void **)(a1 + 104);
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 84) = 0;
  CoTaskMemFree(v2);
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
}
