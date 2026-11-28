/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const_&___ptr64_::Run @ 0x1800810F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18008102C (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const_____ptr64_::Run(
        __int64 a1)
{
  int v1; // eax
  __int64 v2; // r8
  __int64 v3; // rcx
  int Data; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 16);
  Data = v1;
  return _RegSetKeyValue(*(HKEY__ **)(v3 + 144), 0LL, *(const wchar_t **)(v2 + 8), 4u, (BYTE *)&Data, 4u);
}
