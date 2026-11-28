/*
 * XREFs of ?_InitializePlayContract@CDevicesFlow@@AEAAJXZ @ 0x1803F6200
 * Callers:
 *     <none>
 * Callees:
 *     ??$_InitializeContract@UPlaytoFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UPlaytoFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x1803F3A60 (--$_InitializeContract@UPlaytoFlow@@@CDevicesFlow@@AEAAJAEAV-$CTSmartPtr@UPlaytoFlow@@VCTContain.c)
 */

__int64 __fastcall CDevicesFlow::_InitializePlayContract(
        CDevicesFlow *this,
        __int64 a2,
        unsigned int (__fastcall *a3)(void *),
        bool a4)
{
  return CDevicesFlow::_InitializeContract<PlaytoFlow>(
           this,
           &this->_spPlaytoContract,
           a3,
           a4,
           &this->_ahPlaytoThreadHandle.handle_);
}
