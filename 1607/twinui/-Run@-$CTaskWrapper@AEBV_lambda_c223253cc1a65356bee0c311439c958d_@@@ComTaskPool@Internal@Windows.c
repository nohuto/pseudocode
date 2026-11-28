/*
 * XREFs of ?Run@?$CTaskWrapper@AEBV_lambda_c223253cc1a65356bee0c311439c958d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801523C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180152408 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c223253cc1a65356bee0c311439c958d_ const &>::Run(
        __int64 a1)
{
  int v1; // eax
  __int64 v2; // r8
  __int64 v3; // rcx
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 16);
  v5 = v1;
  return _RegSetKeyValue(*(HKEY *)(v3 + 144), 0LL, *(const unsigned __int16 **)(v2 + 8), 4u, &v5, 4u);
}
