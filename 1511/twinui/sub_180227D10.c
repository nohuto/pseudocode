/*
 * XREFs of sub_180227D10 @ 0x180227D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180228B2C @ 0x180228B2C (sub_180228B2C.c)
 *     sub_1802290F4 @ 0x1802290F4 (sub_1802290F4.c)
 *     sub_1802291F8 @ 0x1802291F8 (sub_1802291F8.c)
 *     sub_18022937C @ 0x18022937C (sub_18022937C.c)
 *     sub_180229508 @ 0x180229508 (sub_180229508.c)
 *     sub_1802295C0 @ 0x1802295C0 (sub_1802295C0.c)
 *     sub_180229820 @ 0x180229820 (sub_180229820.c)
 *     sub_180229ECC @ 0x180229ECC (sub_180229ECC.c)
 */

__int64 __fastcall sub_180227D10(__int64 a1, HSTRING a2)
{
  PCWSTR StringRawBuffer; // rax
  const wchar_t **v4; // r14
  int v5; // ebx
  const wchar_t *v6; // r12
  const wchar_t *v7; // rax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v4 = (const wchar_t **)(a1 + 40);
  v5 = sub_1800C58B0(a1 + 40, (__int64)StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v5 >= 0 )
  {
    v6 = (const wchar_t *)&pszDefault;
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 188) & 1) != 0
      && *((_BYTE *)RequestContext + 185) >= 4u )
    {
      v7 = (const wchar_t *)&pszDefault;
      if ( *v4 )
        v7 = *v4;
      sub_180229ECC(*((_QWORD *)RequestContext + 22), (__int64)v7);
    }
    v14 = 0LL;
    sub_180008184(&v14);
    sub_1802291F8(a1 - 88, &v13, &v14);
    v5 = sub_180229508(a1 - 88);
    if ( v5 >= 0 )
    {
      v8 = a1 - 88;
      v9 = v14 ? sub_1802295C0(v8, v14) : sub_180229820(v8);
      v5 = v9;
      if ( v9 < 0 )
        goto LABEL_27;
      v5 = sub_18022937C(a1 - 88);
      if ( v5 < 0 )
        goto LABEL_27;
      if ( !(unsigned __int8)sub_1802290F4(v10, *v4) )
      {
        v13 = 0LL;
        sub_180008184(&v13);
        v5 = sub_1800D330C((_QWORD *)(a1 + 64), (__int64)&stru_18060B208, &v13);
        if ( v5 >= 0 )
        {
          if ( (qword_18075F640 & 8) != 0 )
            sub_1800E847C(v11, &stru_18065AC30, *v4);
          v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(*(_QWORD *)v13 + 24LL))(v13, *v4, 13LL);
          if ( v5 >= 0 )
          {
            *(_DWORD *)(a1 + 72) = 1;
            if ( RequestContext != &RequestContext
              && (*((_BYTE *)RequestContext + 188) & 1) != 0
              && *((_BYTE *)RequestContext + 185) >= 4u )
            {
              if ( *v4 )
                v6 = *v4;
              sub_180229ECC(*((_QWORD *)RequestContext + 22), (__int64)v6);
            }
          }
        }
        sub_180008184(&v13);
      }
      if ( v5 < 0 )
LABEL_27:
        sub_180228B2C(a1 - 88);
    }
    sub_180008184(&v14);
  }
  return (unsigned int)v5;
}
