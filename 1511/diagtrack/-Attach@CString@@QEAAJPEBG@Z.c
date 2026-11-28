/*
 * XREFs of ?Attach@CString@@QEAAJPEBG@Z @ 0x18007A5B4
 * Callers:
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x18007A118 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z @ 0x180103A90 (-UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18002AA28 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     WPP_SF_ @ 0x180102468 (WPP_SF_.c)
 */

__int64 __fastcall CString::Attach(void **this, unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  unsigned __int64 v5; // rdi
  _QWORD *v7; // rcx
  __int64 v8; // rdx

  v2 = 0;
  if ( a2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a2[v5] );
    if ( v5 < 0xFFFFFFFF )
    {
      CString::UnInitialize(this, 1);
      *this = a2;
      *((_DWORD *)this + 2) = v5 + 1;
      *((_DWORD *)this + 3) = v5;
      return v2;
    }
    v2 = -2147483637;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v8 = 56LL;
      goto LABEL_13;
    }
  }
  else
  {
    v2 = -2147024809;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v8 = 55LL;
LABEL_13:
      WPP_SF_(v7[2], v8, &WPP_97f742f2412fcf2a5188fc1f7ecbe793_Traceguids);
    }
  }
  return v2;
}
