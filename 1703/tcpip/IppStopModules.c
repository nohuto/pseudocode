/*
 * XREFs of IppStopModules @ 0x1C020DF64
 * Callers:
 *     IppStopProtocolManager @ 0x1C015B590 (IppStopProtocolManager.c)
 *     NlCleanup @ 0x1C020E0E0 (NlCleanup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sD @ 0x1C015A71C (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C015B8E0 (WPP_SF_s_ea_1C015B8E0.c)
 */

__int64 __fastcall IppStopModules(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v4; // rdi
  int v7; // esi
  __int64 v8; // rbx
  PDEVICE_OBJECT v9; // rcx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64); // rax
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-28h]

  v4 = a2 - 1;
  v7 = 0;
  if ( a2 - 1 >= 0 )
  {
    v8 = a1 + 8;
    v9 = WPP_GLOBAL_Control;
    v10 = 48 * v4 + v8;
    do
    {
      if ( (a3 & *(_DWORD *)(v10 - 8)) != 0 )
      {
        v11 = *(__int64 (__fastcall **)(__int64))(v10 + 16);
        if ( !v11 )
          goto LABEL_17;
        v12 = v11(a4);
        if ( v12 == 259 )
        {
          v9 = WPP_GLOBAL_Control;
LABEL_17:
          if ( v9 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)v9 + 41) >= 4u
            && (*((_DWORD *)v9 + 11) & 0x40) != 0 )
          {
            WPP_SF_s(
              *((_QWORD *)v9 + 3),
              0xCu,
              (__int64)&WPP_7036126468c03afe084778ea5ff420f7_Traceguids,
              *(const char **)v10);
            v9 = WPP_GLOBAL_Control;
          }
          ++v7;
          goto LABEL_22;
        }
        if ( v12 < 0 )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            goto LABEL_22;
          }
          LODWORD(v14) = v12;
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xEu,
            (__int64)&WPP_7036126468c03afe084778ea5ff420f7_Traceguids,
            *(const char **)v10,
            v14);
        }
        else
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            goto LABEL_22;
          }
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_7036126468c03afe084778ea5ff420f7_Traceguids,
            *(const char **)v10);
        }
        v9 = WPP_GLOBAL_Control;
      }
LABEL_22:
      v10 -= 48LL;
      --v4;
    }
    while ( v4 >= 0 );
  }
  return v7 != 0 ? 0x103 : 0;
}
