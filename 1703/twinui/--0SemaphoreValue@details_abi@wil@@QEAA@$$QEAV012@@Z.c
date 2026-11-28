/*
 * XREFs of ??0SemaphoreValue@details_abi@wil@@QEAA@$$QEAV012@@Z @ 0x180008750
 * Callers:
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180008B3C (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details_abi::SemaphoreValue::SemaphoreValue(
        wil::details_abi::SemaphoreValue *this,
        wil::details_abi::SemaphoreValue *other)
{
  this->m_semaphore.m_ptr = other->m_semaphore.m_ptr;
  other->m_semaphore.m_ptr = 0LL;
  this->m_semaphoreHigh.m_ptr = other->m_semaphoreHigh.m_ptr;
  other->m_semaphoreHigh.m_ptr = 0LL;
}
