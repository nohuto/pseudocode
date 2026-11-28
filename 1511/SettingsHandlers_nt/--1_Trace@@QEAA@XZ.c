/*
 * XREFs of ??1_Trace@@QEAA@XZ @ 0x180222AA8
 * Callers:
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x180225478 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     _StartList::CreateATProcess_::_1_::dtor$0 @ 0x18022568C (_StartList--CreateATProcess_--_1_--dtor$0.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x180226A38 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$0 @ 0x180226C1B (_StartList--SaveSessionKey_--_1_--dtor$0.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x180226C8C (-SaveSettings@StartList@@AEAAJXZ.c)
 *     _StartList::SaveSettings_::_1_::dtor$0 @ 0x180226DDF (_StartList--SaveSettings_--_1_--dtor$0.c)
 * Callees:
 *     WPP_SF_S @ 0x18006B59C (WPP_SF_S_ea_18006B59C.c)
 *     WPP_SF_SL @ 0x1802240E8 (WPP_SF_SL_ea_1802240E8.c)
 */

void __fastcall _Trace::~_Trace(_Trace *this, __int64 a2, int a3)
{
  _DWORD *v3; // rax
  PVOID *v5; // rcx

  v3 = *(_DWORD **)this;
  if ( !*(_QWORD *)this || (int)*v3 >= 0 )
    goto LABEL_6;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_SL(*((_QWORD *)WPP_GLOBAL_Control + 2), *v3, a3, *((_QWORD *)this + 1), *v3);
LABEL_6:
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x40) != 0 )
    WPP_SF_S((TRACEHANDLE)v5[2], 0xCu, &WPP_e4565c07940756a40ee5f53ae06e1bcc_Traceguids, *((const wchar_t **)this + 1));
}
