/*
 * XREFs of ?_GetCheckedCount@CFilterControl@@AEAAIXZ @ 0x18028F4E4
 * Callers:
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18028F7B8 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilterControl::_GetCheckedCount(CFilterControl *this)
{
  unsigned int v1; // eax
  __int64 v3; // rcx
  unsigned int v4; // edi
  unsigned int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v9[4]; // [rsp+3Ch] [rbp-1Ch] BYREF

  v1 = 0;
  v3 = *((_QWORD *)this + 17);
  v4 = 0;
  v8 = 0;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v8);
    v1 = v8;
  }
  v5 = 0;
  if ( v1 )
  {
    do
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 17) + 32LL))(
             *((_QWORD *)this + 17),
             v5,
             &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
             &v7) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 40LL))(v7, v9);
        if ( (v9[0] & 2) != 0 )
          ++v4;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      ++v5;
    }
    while ( v5 < v8 );
  }
  return v4;
}
