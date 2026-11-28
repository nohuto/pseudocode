/*
 * XREFs of sub_1800CBE50 @ 0x1800CBE50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800229A0 @ 0x1800229A0 (sub_1800229A0.c)
 *     sub_1800B6580 @ 0x1800B6580 (sub_1800B6580.c)
 *     sub_1800B7880 @ 0x1800B7880 (sub_1800B7880.c)
 *     sub_180146740 @ 0x180146740 (sub_180146740.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805492A0 @ 0x1805492A0 (sub_1805492A0.c)
 */

__int64 __fastcall sub_1800CBE50(volatile __int32 *a1)
{
  unsigned int v2; // esi
  char v3; // bp
  int v4; // eax
  __int64 (__fastcall *v5)(__int64); // rbx
  unsigned int v6; // eax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = -2147467259;
  v3 = (*(__int64 (__fastcall **)(volatile __int32 *))(*(_QWORD *)a1 + 104LL))(a1);
  v4 = *((_DWORD *)a1 + 11);
  if ( v4 == 1 )
    return 1;
  if ( v4 )
    return v2;
  if ( _InterlockedExchange(a1 + 11, 1) != 3 )
  {
    if ( *((_DWORD *)a1 + 11) == 1 )
    {
      v8 = 0LL;
      if ( v3 )
        (*(void (__fastcall **)(volatile __int32 *, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v8);
      v2 = (*(__int64 (__fastcall **)(volatile __int32 *))(*(_QWORD *)a1 + 64LL))(a1);
      if ( v3 )
        (*(void (__fastcall **)(volatile __int32 *, __int64))(*(_QWORD *)a1 + 120LL))(a1, v8);
      if ( (v2 & 0x80000000) == 0 )
      {
        if ( *((_DWORD *)a1 + 11) == 1 )
        {
          v9 = 0LL;
          if ( v3 )
            (*(void (__fastcall **)(volatile __int32 *, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v9);
          v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL);
          if ( v5 == sub_1800B7880 )
          {
            v6 = sub_1800B7880((__int64)a1);
          }
          else if ( v5 == sub_1800B6580 )
          {
            v6 = sub_1800B6580((__int64)a1);
          }
          else if ( v5 == sub_1800229A0 )
          {
            v6 = sub_1800229A0((__int64)a1);
          }
          else if ( v5 == sub_180146740 )
          {
            v6 = sub_180146740(a1);
          }
          else
          {
            v6 = v5((__int64)a1);
          }
          v2 = v6;
          if ( v3 )
            (*(void (__fastcall **)(volatile __int32 *, __int64))(*(_QWORD *)a1 + 120LL))(a1, v9);
        }
        else
        {
          if ( *((_DWORD *)a1 + 11) != 2 )
          {
LABEL_20:
            *((_DWORD *)a1 + 11) = 4;
            return v2;
          }
          sub_1805492A0(a1, 0LL);
          v2 = -2147483638;
        }
      }
    }
    if ( *((_DWORD *)a1 + 11) == 2 && v2 == -2147483638 )
      return v2;
    goto LABEL_20;
  }
  *((_DWORD *)a1 + 11) = 4;
  return 0LL;
}
