/*
 * XREFs of sub_180204D80 @ 0x180204D80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800569A0 @ 0x1800569A0 (sub_1800569A0.c)
 *     sub_180057614 @ 0x180057614 (sub_180057614.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800B7C6C @ 0x1800B7C6C (sub_1800B7C6C.c)
 *     sub_1800C9CA4 @ 0x1800C9CA4 (sub_1800C9CA4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     sub_18020501C @ 0x18020501C (sub_18020501C.c)
 *     sub_18057EE14 @ 0x18057EE14 (sub_18057EE14.c)
 */

__int64 __fastcall sub_180204D80(RTL_SRWLOCK *a1, HWND a2, unsigned int a3, const WCHAR *a4, unsigned int a5)
{
  int v9; // ebx
  _QWORD *v10; // rax
  HMONITOR v11; // rax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14[4]; // [rsp+38h] [rbp-20h] BYREF

  v9 = sub_180057614(a3, a5);
  if ( v9 >= 0 )
  {
    v14[0] = 0LL;
    sub_1800CA7D0(v14);
    v10 = sub_180112850((__int64)&a1[-13], &SRWLock);
    v9 = sub_18057EE14(*v10, a2, v14);
    sub_1800B27BC((volatile signed __int32 **)&SRWLock);
    if ( v9 < 0 )
    {
      if ( (unsigned int)GetWindowBand(a2, &SRWLock)
        && ((unsigned int)((_DWORD)SRWLock - 1) <= 1 || (_DWORD)SRWLock == 16) )
      {
        v11 = MonitorFromWindow(a2, 2u);
        v9 = sub_1800569A0((__int64)a1, (__int64)v11, (__int64)a4, a5);
      }
    }
    else
    {
      sub_1800C9CA4(&SRWLock, a1 + 5);
      sub_1800B7C6C((__int64)&a1[-13], a4);
      v9 = sub_18020501C((int)a1 - 104, v14[0], a3, (_DWORD)a4, a5);
      ReleaseSRWLockExclusive(SRWLock);
    }
    sub_1800CA7D0(v14);
  }
  return (unsigned int)v9;
}
