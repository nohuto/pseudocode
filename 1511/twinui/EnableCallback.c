/*
 * XREFs of EnableCallback @ 0x18012AE30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall EnableCallback(
        LPCGUID a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        ULONGLONG a5,
        PEVENT_FILTER_DESCRIPTOR a6,
        _QWORD *a7)
{
  int v7; // eax
  void (__fastcall *v8)(LPCGUID, _QWORD, __int64, __int64, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, _QWORD); // rsi

  if ( a7 )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        if ( (_BYTE)a3 )
          v7 = (unsigned __int8)a3 + 1;
        else
          v7 = 256;
        *(_DWORD *)a7 = v7;
        a7[2] = a4;
        a7[3] = a5;
      }
    }
    else
    {
      *(_DWORD *)a7 = 0;
    }
    v8 = (void (__fastcall *)(LPCGUID, _QWORD, __int64, __int64, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, _QWORD))a7[5];
    if ( v8 )
      v8(a1, a2, a3, a4, a5, a6, a7[6]);
  }
}
