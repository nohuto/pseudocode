/*
 * XREFs of sub_1C0006F80 @ 0x1C0006F80
 * Callers:
 *     sub_1C0018360 @ 0x1C0018360 (sub_1C0018360.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C0051008 @ 0x1C0051008 (sub_1C0051008.c)
 */

__int64 __fastcall sub_1C0006F80(__int64 a1)
{
  ULONG_PTR v1; // rdi
  NTSTATUS v2; // ebx
  __int128 *PoolWithTag; // rax
  __int128 *v4; // rbx
  __int128 v5; // xmm1
  __int16 v6; // ax
  __int16 v7; // ax
  _UNICODE_STRING DeviceName; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h]
  __int128 v11; // [rsp+40h] [rbp-18h]

  v10 = xmmword_1C0043DC0;
  v11 = xmmword_1C0043DD0;
  v1 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)&DeviceName.Length = 0LL;
  DeviceName.Buffer = 0LL;
  sub_1C0014520(v1);
  v2 = sub_1C0051008(&DeviceName, *(_DWORD *)(v1 + 2312));
  if ( v2 >= 0 )
  {
    PoolWithTag = (__int128 *)ExAllocatePoolWithTag(PagedPool, 0x22uLL, 0x70627375u);
    v4 = PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C0023700(PoolWithTag, 0LL, 34LL);
      v5 = v11;
      *v4 = v10;
      v4[1] = v5;
      *((_WORD *)v4 + 16) = 0;
      v6 = *(_WORD *)(v1 + 2312);
      if ( *(_DWORD *)(v1 + 2312) >= 0xAu )
        v7 = v6 + 55;
      else
        v7 = v6 + 48;
      *((_WORD *)v4 + 15) = v7;
      *((_WORD *)v4 + 16) = 0;
      RtlInitUnicodeString((PUNICODE_STRING)(v1 + 2320), (PCWSTR)v4);
      v2 = IoCreateSymbolicLink((PUNICODE_STRING)(v1 + 2320), &DeviceName);
      if ( v2 < 0 )
        RtlFreeUnicodeString((PUNICODE_STRING)(v1 + 2320));
    }
    else
    {
      v2 = -1073741670;
    }
  }
  if ( DeviceName.Buffer )
    RtlFreeUnicodeString(&DeviceName);
  if ( v2 >= 0 )
    *(_DWORD *)(v1 + 1328) |= 8u;
  return (unsigned int)v2;
}
