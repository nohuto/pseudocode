/*
 * XREFs of BasepSelectReadyChunk @ 0x180049E38
 * Callers:
 *     BaseCopyStream @ 0x180049F14 (BaseCopyStream.c)
 * Callees:
 *     WaitForMultipleObjectsEx @ 0x180043A60 (WaitForMultipleObjectsEx.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall BasepSelectReadyChunk(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  unsigned int v5; // edx
  unsigned int v6; // edi
  _QWORD *v7; // rax
  DWORD v9; // eax
  HANDLE Handles[3]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v11[3]; // [rsp+48h] [rbp-30h]

  v11[0] = 0LL;
  Handles[0] = 0LL;
  v3 = 0LL;
  *a3 = 0LL;
  v11[1] = 0LL;
  v5 = 0;
  v6 = 1;
  v11[2] = 0LL;
  Handles[1] = 0LL;
  Handles[2] = 0LL;
  do
  {
    v7 = (_QWORD *)*a1;
    if ( (_QWORD *)*a1 != a1 )
    {
      v11[v3] = v7;
      if ( *((_DWORD *)v7 + 12) != 259 )
        goto LABEL_8;
      Handles[v3] = (HANDLE)v7[9];
      v3 = (unsigned int)(v3 + 1);
    }
    ++v5;
    a1 += 2;
  }
  while ( v5 < 3 );
  if ( !(_DWORD)v3 )
  {
    RtlSetLastWin32Error(0x103u);
    return 0;
  }
  v9 = WaitForMultipleObjectsEx(v3, Handles, 0, 0xFFFFFFFF, 0);
  if ( v9 >= (unsigned int)v3 )
    return 0;
  LODWORD(v3) = v9;
LABEL_8:
  *a3 = v11[(unsigned int)v3];
  return v6;
}
