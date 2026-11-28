/*
 * XREFs of InetInspectAcquirePort @ 0x1C0113D64
 * Callers:
 *     TcpSelectWildcardPort @ 0x1C011B338 (TcpSelectWildcardPort.c)
 * Callees:
 *     WfpAleValidateWildcardPortRange @ 0x1C013DE30 (WfpAleValidateWildcardPortRange.c)
 */

__int64 __fastcall InetInspectAcquirePort(int a1, __int64 a2, __int64 a3, int a4)
{
  __int16 v4; // di
  int v7; // eax
  unsigned int v8; // r9d
  int v9; // eax
  int v10; // eax

  v4 = a4;
  v7 = WfpAleValidateWildcardPortRange(a1, a2, a3, a4);
  v8 = 0;
  if ( !v7 )
  {
    *(_QWORD *)(a2 + 432) = a3;
    *(_WORD *)(a2 + 42) = v4;
  }
  _InterlockedOr((volatile signed __int32 *)(a2 + 32), 0x100u);
  if ( v7 )
  {
    v9 = v7 - 1;
    if ( !v9 )
      return 1;
    v10 = v9 - 1;
    if ( !v10 )
      return 2;
    if ( v10 != 1 )
      return 1;
    return 3;
  }
  return v8;
}
