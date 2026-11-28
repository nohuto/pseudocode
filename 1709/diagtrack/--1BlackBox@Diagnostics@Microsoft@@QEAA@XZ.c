/*
 * XREFs of ??1BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002A88C
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$1 @ 0x180027A8C (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$vector@UTimerEventData@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimerEventData@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180003750 (-_Tidy@-$vector@UTimerEventData@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimerEventData@Bla.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::BlackBox::~BlackBox(void **this)
{
  char *v2; // rcx
  char *v3; // rcx

  std::vector<Microsoft::Diagnostics::BlackBox::TimerEventData>::_Tidy(this + 23);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 12));
  v2 = (char *)this[8];
  if ( v2 )
  {
    std::_Deallocate(v2, ((_BYTE *)this[10] - v2) / 40, 0x28uLL);
    this[8] = 0LL;
    this[9] = 0LL;
    this[10] = 0LL;
  }
  v3 = (char *)this[4];
  if ( v3 )
  {
    std::_Deallocate(v3, ((_BYTE *)this[6] - v3) / 40, 0x28uLL);
    this[4] = 0LL;
    this[5] = 0LL;
    this[6] = 0LL;
  }
  if ( *this )
  {
    std::_Deallocate((char *)*this, ((_BYTE *)this[2] - (_BYTE *)*this) / 48, 0x30uLL);
    *this = 0LL;
    this[1] = 0LL;
    this[2] = 0LL;
  }
}
