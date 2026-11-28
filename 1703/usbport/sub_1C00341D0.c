/*
 * XREFs of sub_1C00341D0 @ 0x1C00341D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0017004 @ 0x1C0017004 (sub_1C0017004.c)
 *     sub_1C0018BF0 @ 0x1C0018BF0 (sub_1C0018BF0.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     sub_1C003D6F4 @ 0x1C003D6F4 (sub_1C003D6F4.c)
 *     sub_1C003DDEC @ 0x1C003DDEC (sub_1C003DDEC.c)
 */

void __fastcall sub_1C00341D0(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        _QWORD *SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned __int16 v4; // di
  ULONG_PTR v7; // rbx
  int v8; // r8d
  const wchar_t *v9; // rdx
  const wchar_t *v10; // r9
  __int64 v11; // rax
  int v12; // edx
  __int16 v13; // cx
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+38h] [rbp-30h]
  __int64 v16; // [rsp+40h] [rbp-28h]

  v4 = 0;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( dword_1C004A6A8 && EtwEventEnabled(RegHandle, &stru_1C0043C58) )
  {
    v14 = sub_1C003DDEC();
    v15 = 0LL;
    v16 = 0LL;
  }
  v7 = DeferredContext[8];
  sub_1C0014520(v7, *(_DWORD *)v7, 0x4F444648u);
  IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v7 + 1024));
  sub_1C0018BF0(SystemArgument1[2], (__int64)SystemArgument1);
  sub_1C0017004((__int64)SystemArgument1);
  if ( dword_1C004A6A8 && EtwEventEnabled(RegHandle, &stru_1C0043C58) && v14 )
  {
    v15 = sub_1C003DDEC();
    v9 = L"SURPRISEREMOVEDPC";
    v16 = v15 - v14;
    LODWORD(v10) = 0;
    v11 = 0x7FFFLL;
    do
    {
      if ( !*v9 )
        break;
      ++v9;
      --v11;
    }
    while ( v11 );
    v12 = -1073741811;
    if ( v11 )
    {
      v12 = 0;
      v13 = 0x7FFF - v11;
    }
    else
    {
      v13 = 0;
    }
    if ( v11 )
    {
      v4 = 2 * v13;
      v10 = L"SURPRISEREMOVEDPC";
    }
    if ( v12 >= 0 )
      sub_1C003D6F4((_DWORD)DeferredContext, (unsigned int)&v14, v8, (_DWORD)v10, v4);
  }
}
