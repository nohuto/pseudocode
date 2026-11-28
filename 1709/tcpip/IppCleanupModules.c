/*
 * XREFs of IppCleanupModules @ 0x1C022113C
 * Callers:
 *     IppCleanupProtocolManager @ 0x1C0165650 (IppCleanupProtocolManager.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x1C0165268 (WPP_SF_s_ea_1C0165268.c)
 */

__int64 __fastcall IppCleanupModules(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 *v8; // rbx

  result = (unsigned int)(a2 - 1);
  v6 = (int)result;
  if ( (int)result >= 0 )
  {
    result = 48LL * (int)result;
    v8 = (__int64 *)(48 * v6 + a1 + 40);
    do
    {
      if ( (a3 & *(_DWORD *)(v8 - 5)) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            (__int64)&WPP_9e682e20f9dc39c4afa30f9c87112438_Traceguids,
            (const char *)*(v8 - 4));
        }
        result = *v8;
        if ( *v8 )
          result = ((__int64 (__fastcall *)(__int64))result)(a4);
      }
      v8 -= 6;
      --v6;
    }
    while ( v6 >= 0 );
  }
  return result;
}
