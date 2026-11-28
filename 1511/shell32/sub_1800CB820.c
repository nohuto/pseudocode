/*
 * XREFs of sub_1800CB820 @ 0x1800CB820
 * Callers:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800CB670 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800CB820(__int64 a1, SIZE_T a2, _QWORD *a3)
{
  LPVOID v4; // rcx
  __int64 result; // rax

  v4 = CoTaskMemAlloc(a2);
  result = 0LL;
  if ( !v4 )
    return 2147942414LL;
  *a3 = v4;
  return result;
}
