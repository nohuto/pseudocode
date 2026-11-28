/*
 * XREFs of ??1_Trace@@QEAA@XZ @ 0x180239384
 * Callers:
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x18023BB38 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     _StartList::CreateATProcess_::_1_::dtor$0 @ 0x18023BD5A (_StartList--CreateATProcess_--_1_--dtor$0.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x18023D500 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$0 @ 0x18023D6EA (_StartList--SaveSessionKey_--_1_--dtor$0.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x18023D758 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     _StartList::SaveSettings_::_1_::dtor$0 @ 0x18023D9E5 (_StartList--SaveSettings_--_1_--dtor$0.c)
 * Callees:
 *     WPP_SF_S @ 0x1802294E8 (WPP_SF_S.c)
 *     WPP_SF_SL @ 0x18023A3C8 (WPP_SF_SL.c)
 */

void __fastcall _Trace::~_Trace(_Trace *this, __int64 a2, int a3)
{
  _DWORD *v3; // rax
  __int64 v5; // rcx

  v3 = *(_DWORD **)this;
  if ( !*(_QWORD *)this || (int)*v3 >= 0 )
    goto LABEL_6;
  v5 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_SL(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), *v3, a3, *((_QWORD *)this + 1), *v3);
LABEL_6:
    v5 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && (*(_BYTE *)(v5 + 28) & 0x40) != 0 )
    WPP_SF_S(
      *(_QWORD *)(v5 + 16),
      0xCu,
      &WPP_4ef23e0d9f4439b263abb26b730f30ef_Traceguids,
      *((const HSTRING__ **)this + 1));
}
