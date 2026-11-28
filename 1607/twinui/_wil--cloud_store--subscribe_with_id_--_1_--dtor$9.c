/*
 * XREFs of _wil::cloud_store::subscribe_with_id_::_1_::dtor$9 @ 0x1803D6953
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@QEAA@XZ @ 0x1803C18B4 (--1-$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U-$default_delete@Vcloud_store_data_wat.c)
 */

void *__fastcall wil::cloud_store::subscribe_with_id_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  void *result; // rax

  result = (void *)(*(_DWORD *)(a2 + 48) & 1);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return std::unique_ptr<wil::details::cloud_store_data_watcher_t>::~unique_ptr<wil::details::cloud_store_data_watcher_t>(
             *(wil::details::cloud_store_data_watcher_t ***)(a2 + 104),
             a2);
  }
  return result;
}
