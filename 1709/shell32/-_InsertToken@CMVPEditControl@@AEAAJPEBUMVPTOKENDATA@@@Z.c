/*
 * XREFs of ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x1802C8B60
 * Callers:
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x1802C70C8 (-_DropTokens@CMVPEditControl@@AEAAJPEBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 *     ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z @ 0x1802C8C98 (-_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z.c)
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x1802C8ED0 (-_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C4AB0 (-CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z @ 0x1802CABF4 (-_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CMVPEditControl::_InsertToken(HWND *this, const struct MVPTOKENDATA *a2, const struct _GUID *a3)
{
  int v4; // ebx
  void *v6; // [rsp+20h] [rbp-19h] BYREF
  int v7; // [rsp+30h] [rbp-9h] BYREF
  int v8; // [rsp+34h] [rbp-5h] BYREF
  _BYTE v9[16]; // [rsp+38h] [rbp-1h] BYREF
  void *v10; // [rsp+48h] [rbp+Fh]
  __int64 v11; // [rsp+58h] [rbp+1Fh] BYREF
  int v12; // [rsp+68h] [rbp+2Fh]
  int v13; // [rsp+6Ch] [rbp+33h]

  v4 = CMVPToken_CreateInstance(this[44], a2, a3, &v6);
  if ( v4 >= 0 )
  {
    memset_0(&v8, 0, 0x44uLL);
    v8 = -1;
    v7 = 72;
    v13 = 46;
    v12 = 1;
    v10 = v6;
    v4 = (*(__int64 (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v6 + 120LL))(v6, v9);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(HWND, __int64 *))(*(_QWORD *)this[49] + 24LL))(this[49], &v11);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v10 + 24LL))(v10, v11);
        if ( v4 >= 0 )
        {
          v4 = CMVPEditControl::_ReplaceSelInSnapshot((CMVPEditControl *)this, L" ");
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(HWND, int *))(*(_QWORD *)this[49] + 56LL))(this[49], &v7);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
