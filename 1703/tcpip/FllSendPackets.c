/*
 * XREFs of FllSendPackets @ 0x1C00BCD00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FllSendPackets(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rbx
  char v4; // di
  _QWORD *v5; // rcx
  __int64 result; // rax

  if ( a3 )
  {
    v3 = a3;
    v4 = a2;
    v5 = a3;
    do
    {
      LOBYTE(a2) = v4;
      v3 = (_QWORD *)*v3;
      *(_DWORD *)(v5[1] + 140LL) = -1073741252;
      result = NetioDereferenceNetBufferList(v5[1], a2, a3);
      v5 = v3;
    }
    while ( v3 );
  }
  return result;
}
