/*
 * XREFs of ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180035ED0
 * Callers:
 *     ?Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z @ 0x180035BA0 (-Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180035FE8 (-_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_OpenPinRegStream@CTaskbandPin@@UEAAPEAUIStream@@K@Z @ 0x1800431F0 (-v_OpenPinRegStream@CTaskbandPin@@UEAAPEAUIStream@@K@Z.c)
 *     ?v_GetPinStreamVersion@CTaskbandPin@@UEAAKXZ @ 0x180043220 (-v_GetPinStreamVersion@CTaskbandPin@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedListEnum::Next(
        CPinnedListEnum *this,
        __int64 a2,
        struct _ITEMIDLIST_ABSOLUTE **a3,
        unsigned int *a4)
{
  __int64 result; // rax
  __int64 *v8; // rsi
  unsigned int PidlFromStream; // ebx
  CTaskbandPin *v10; // rcx
  struct IStream *(__fastcall *v11)(CTaskbandPin *__hidden, unsigned int); // rax
  struct IStream *v12; // rax
  CTaskbandPin *v13; // rcx
  __int64 (*v14)(void); // rax
  unsigned int PinStreamVersion; // eax
  __int64 v16; // rcx

  if ( a4 )
    *a4 = 0;
  result = *((unsigned int *)this + 6);
  if ( !(_DWORD)result )
  {
    v8 = (__int64 *)((char *)this + 32);
    if ( *((_QWORD *)this + 4) )
      goto LABEL_5;
    v10 = (CTaskbandPin *)*((_QWORD *)this + 2);
    v11 = *(struct IStream *(__fastcall **)(CTaskbandPin *__hidden, unsigned int))(*(_QWORD *)v10 + 40LL);
    if ( v11 == CTaskbandPin::v_OpenPinRegStream )
      v12 = CTaskbandPin::v_OpenPinRegStream(v10, 0);
    else
      v12 = v11(v10, 0);
    *v8 = (__int64)v12;
    if ( v12 )
    {
      if ( (unsigned int)SHIsEmptyStream(v12) )
      {
        SafeRelease<IShellItemArray>(v8);
      }
      else
      {
        v13 = (CTaskbandPin *)*((_QWORD *)this + 2);
        v14 = *(__int64 (**)(void))(*(_QWORD *)v13 + 64LL);
        if ( (char *)v14 == (char *)CTaskbandPin::v_GetPinStreamVersion )
          PinStreamVersion = CTaskbandPin::v_GetPinStreamVersion(v13);
        else
          PinStreamVersion = v14();
        v16 = *((_QWORD *)this + 2);
        *((_DWORD *)this + 11) = PinStreamVersion;
        *((_DWORD *)this + 10) = *((_DWORD *)this + 11) < (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v16 + 80LL))(v16);
      }
    }
    if ( *v8 )
    {
LABEL_5:
      *a3 = 0LL;
      PidlFromStream = CPinnedListEnum::_NextPidlFromStream(this, a3);
    }
    else
    {
      PidlFromStream = 1;
    }
    if ( a4 )
      *a4 = PidlFromStream == 0;
    *((_DWORD *)this + 6) = PidlFromStream;
    if ( PidlFromStream )
      SafeRelease<IShellItemArray>(v8);
    return PidlFromStream;
  }
  return result;
}
