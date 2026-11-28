/*
 * XREFs of IppCleanupModules @ 0x1C020DEAC
 * Callers:
 *     IppCleanupProtocolManager @ 0x1C015B3B0 (IppCleanupProtocolManager.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x1C015B8E0 (WPP_SF_s_ea_1C015B8E0.c)
 */

__int64 __fastcall IppCleanupModules(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 v8; // rbx
  PDEVICE_OBJECT v9; // rcx
  __int64 *v10; // rbx

  result = (unsigned int)(a2 - 1);
  v6 = (int)result;
  if ( (int)result >= 0 )
  {
    v8 = a1 + 40;
    v9 = WPP_GLOBAL_Control;
    result = 48LL * (int)result;
    v10 = (__int64 *)(48 * v6 + v8);
    do
    {
      if ( (a3 & *(_DWORD *)(v10 - 5)) != 0 )
      {
        if ( v9 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)v9 + 41) >= 4u
          && (*((_DWORD *)v9 + 11) & 0x40) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)v9 + 3),
            0x10u,
            (__int64)&WPP_7036126468c03afe084778ea5ff420f7_Traceguids,
            (const char *)*(v10 - 4));
          v9 = WPP_GLOBAL_Control;
        }
        result = *v10;
        if ( *v10 )
        {
          result = ((__int64 (__fastcall *)(__int64))result)(a4);
          v9 = WPP_GLOBAL_Control;
        }
      }
      v10 -= 6;
      --v6;
    }
    while ( v6 >= 0 );
  }
  return result;
}
