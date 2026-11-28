/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ec9840e5ef3ce407e75cf22fb805533b__const_&___ptr64_::Run @ 0x180017410
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18008102C (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ec9840e5ef3ce407e75cf22fb805533b__const_____ptr64_::Run(
        __int64 a1)
{
  int v1; // eax
  __int64 v2; // rdx
  __int64 v3; // rcx
  int Data; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 16);
  Data = v1;
  return _RegSetKeyValue(
           *(HKEY__ **)(v3 + 160),
           *(const wchar_t **)(v2 + 8),
           L"PreferredLaunchWindowingMode",
           4u,
           &Data,
           4u);
}
