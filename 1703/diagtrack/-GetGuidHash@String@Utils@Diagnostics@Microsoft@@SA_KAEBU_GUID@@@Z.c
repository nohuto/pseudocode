/*
 * XREFs of ?GetGuidHash@String@Utils@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x180069DC4
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::Utils::String::GetGuidHash(const struct _GUID *a1)
{
  unsigned __int64 result; // rax
  __int64 v2; // rdx

  result = 0LL;
  v2 = 2LL;
  do
  {
    result ^= *(_QWORD *)&a1->Data1;
    a1 = (const struct _GUID *)((char *)a1 + 8);
    --v2;
  }
  while ( v2 );
  return result;
}
