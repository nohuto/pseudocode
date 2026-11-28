/*
 * XREFs of ?dtor$1@?0??set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z@4HA_17 @ 0x18044C912
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall `Concurrency::task_completion_event<unsigned char>::set'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 152);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
