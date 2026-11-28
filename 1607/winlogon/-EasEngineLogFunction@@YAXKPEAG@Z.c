/*
 * XREFs of ?EasEngineLogFunction@@YAXKPEAG@Z @ 0x140062360
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x14000F260 (WPP_SF_S_ea_14000F260.c)
 */

void __fastcall EasEngineLogFunction(int a1, unsigned __int16 *a2)
{
  CMachine *v3; // rcx
  unsigned __int16 v4; // dx

  switch ( a1 )
  {
    case 1:
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v4 = 63;
LABEL_20:
        WPP_SF_S(*((_QWORD *)v3 + 2), v4, (__int64)&WPP_c8fd5232485035cce8246bb5578da8d0_Traceguids, a2);
      }
      break;
    case 2:
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        v4 = 64;
        goto LABEL_20;
      }
      break;
    case 4:
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v4 = 65;
        goto LABEL_20;
      }
      break;
    default:
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v4 = 66;
        goto LABEL_20;
      }
      break;
  }
}
