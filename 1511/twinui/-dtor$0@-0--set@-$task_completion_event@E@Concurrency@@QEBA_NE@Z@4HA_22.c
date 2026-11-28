/*
 * XREFs of ?dtor$0@?0??set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z@4HA_22 @ 0x18046A36B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall `Concurrency::task_completion_event<unsigned char>::set'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  CoTaskMemFree(*(LPVOID *)(a2 + 48));
}
