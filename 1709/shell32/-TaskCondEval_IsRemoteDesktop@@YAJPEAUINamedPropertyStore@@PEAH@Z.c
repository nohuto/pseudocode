/*
 * XREFs of ?TaskCondEval_IsRemoteDesktop@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18028A8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TaskCondEval_IsRemoteDesktop(struct INamedPropertyStore *a1, int *a2)
{
  BOOL v3; // ecx
  __int64 result; // rax

  v3 = GetSystemMetrics(4096) != 0;
  result = 0LL;
  *a2 = v3;
  return result;
}
