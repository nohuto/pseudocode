/*
 * XREFs of ?RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180022250
 * Callers:
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z @ 0x180022B4C (-_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBackstackManager::RemoveApp(CBackstackManager *this, IImmersiveApplication *pApp)
{
  return CBackstackManager::_RemoveApp((CBackstackManager *)((char *)this - 64), pApp, 1);
}
