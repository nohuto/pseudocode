/*
 * XREFs of ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180112450
 * Callers:
 *     ?Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z @ 0x180112860 (-Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18015AF3C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180112578 (-_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_GetPinStreamVersion@CTaskbandPin@@UEAAKXZ @ 0x1801136F0 (-v_GetPinStreamVersion@CTaskbandPin@@UEAAKXZ.c)
 *     ?v_OpenPinRegStream@CTaskbandPin@@UEAAPEAUIStream@@K@Z @ 0x180113750 (-v_OpenPinRegStream@CTaskbandPin@@UEAAPEAUIStream@@K@Z.c)
 */

__int64 __fastcall CPinnedListEnum::Next(
        CPinnedListEnum *this,
        __int64 a2,
        struct _ITEMIDLIST_ABSOLUTE **a3,
        unsigned int *a4)
{
  __int64 result; // rax
  __int64 *v8; // r14
  unsigned int PidlFromStream; // ebx
  struct IStream *(__fastcall *v10)(CTaskbandPin *__hidden, unsigned int); // rdi
  struct IStream *v11; // rax
  unsigned int (__fastcall *v12)(CTaskbandPin *__hidden); // rdi
  unsigned int PinStreamVersion; // eax
  __int64 v14; // rdi

  if ( a4 )
    *a4 = 0;
  result = *((unsigned int *)this + 6);
  if ( !(_DWORD)result )
  {
    v8 = (__int64 *)((char *)this + 32);
    if ( *((_QWORD *)this + 4) )
      goto LABEL_5;
    v10 = *(struct IStream *(__fastcall **)(CTaskbandPin *__hidden, unsigned int))(**((_QWORD **)this + 2) + 40LL);
    if ( v10 == CTaskbandPin::v_OpenPinRegStream )
      v11 = CTaskbandPin::v_OpenPinRegStream(*((CTaskbandPin **)this + 2), 0);
    else
      v11 = v10(*((CTaskbandPin **)this + 2), 0);
    *v8 = (__int64)v11;
    if ( v11 )
    {
      if ( (unsigned int)SHIsEmptyStream(v11) )
      {
        SafeRelease<IShellItemArray>(v8);
      }
      else
      {
        v12 = *(unsigned int (__fastcall **)(CTaskbandPin *__hidden))(**((_QWORD **)this + 2) + 64LL);
        if ( v12 == CTaskbandPin::v_GetPinStreamVersion )
          PinStreamVersion = CTaskbandPin::v_GetPinStreamVersion(*((CTaskbandPin **)this + 2));
        else
          PinStreamVersion = v12(*((CTaskbandPin **)this + 2));
        v14 = *((_QWORD *)this + 2);
        *((_DWORD *)this + 11) = PinStreamVersion;
        *((_DWORD *)this + 10) = *((_DWORD *)this + 11) < (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v14 + 80LL))(v14);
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
