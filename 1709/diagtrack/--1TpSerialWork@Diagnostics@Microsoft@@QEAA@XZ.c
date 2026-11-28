/*
 * XREFs of ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007CCBC
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$22 @ 0x18007C543 (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$22.c)
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007CA0C (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800648F4 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Freenode@?$_List_buy@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@2@@Z @ 0x18006AF40 (-_Freenode@-$_List_buy@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@@@2@@std@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::TpSerialWork::~TpSerialWork(Microsoft::Diagnostics::TpSerialWork *this)
{
  __int64 v2; // rcx
  _TP_WORK *v3; // rbx
  char **v4; // rax
  char *v5; // rdx
  char *v6; // rbx

  Microsoft::Diagnostics::TpSerialWork::Close(this);
  v3 = (_TP_WORK *)*((_QWORD *)this + 13);
  if ( v3 )
  {
    WaitForThreadpoolWorkCallbacks(*((PTP_WORK *)this + 13), 1);
    CloseThreadpoolWork(v3);
  }
  v4 = (char **)*((_QWORD *)this + 10);
  v5 = *v4;
  *v4 = (char *)v4;
  *(_QWORD *)(*((_QWORD *)this + 10) + 8LL) = *((_QWORD *)this + 10);
  *((_QWORD *)this + 11) = 0LL;
  if ( v5 != *((char **)this + 10) )
  {
    do
    {
      v6 = *(char **)v5;
      std::_List_buy<std::function<void (void)>>::_Freenode(v2, v5);
      v5 = v6;
    }
    while ( v6 != *((char **)this + 10) );
  }
  std::_Deallocate(*((char **)this + 10), 1uLL, 0x50uLL);
  _Mtx_destroy_in_situ(this);
}
