/*
 * XREFs of ?Attach@CString@@QEAAJPEBG@Z @ 0x18001DBEC
 * Callers:
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x18001CB14 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z @ 0x180166AF4 (-UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18001DC60 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     WPP_SF_ @ 0x180163BB4 (WPP_SF_.c)
 */

__int64 __fastcall CString::Attach(CString *this, const unsigned __int16 *a2)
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
      *(_QWORD *)this = a2;
      *((_DWORD *)this + 2) = v5 + 1;
      *((_DWORD *)this + 3) = v5;
      return v2;
    }
    v2 = -2147483637;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v8 = 56LL;
      goto LABEL_10;
    }
  }
  else
  {
    v2 = -2147024809;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v8 = 55LL;
LABEL_10:
      WPP_SF_(v7[2], v8, &WPP_ceef28e44cc238afcd88b4325c31fb80_Traceguids);
    }
  }
  return v2;
}
