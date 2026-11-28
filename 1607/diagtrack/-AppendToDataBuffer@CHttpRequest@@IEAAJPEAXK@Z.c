/*
 * XREFs of ?AppendToDataBuffer@CHttpRequest@@IEAAJPEAXK@Z @ 0x180010030
 * Callers:
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x180010830 (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x180050D1C (--3@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 *     WPP_SF_ @ 0x180104898 (WPP_SF_.c)
 */

__int64 __fastcall CHttpRequest::AppendToDataBuffer(CHttpRequest *this, void *a2, unsigned int a3)
{
  unsigned int v3; // r15d
  const void *v4; // r12
  CHttpRequest *v5; // rbx
  unsigned int v6; // edi
  unsigned int v7; // eax
  unsigned int v8; // ecx
  unsigned int v9; // esi
  void *v10; // r14
  const void *v11; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  void *v15; // [rsp+20h] [rbp-48h]

  v3 = a3;
  v4 = a2;
  v5 = this;
  v6 = 0;
  v7 = *((_DWORD *)this + 222);
  v8 = v7 + a3;
  if ( v7 + a3 < v7 )
  {
    v6 = -2147024785;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v14 = 122LL;
LABEL_22:
      WPP_SF_(v13[2], v14, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids);
    }
  }
  else
  {
    if ( *((_QWORD *)v5 + 110) && v8 < *((_DWORD *)v5 + 223) )
    {
LABEL_11:
      memcpy_0((void *)(*((_QWORD *)v5 + 110) + *((unsigned int *)v5 + 222)), v4, v3);
      *((_DWORD *)v5 + 222) += v3;
      *(_BYTE *)(*((unsigned int *)v5 + 222) + *((_QWORD *)v5 + 110)) = 0;
      return v6;
    }
    v9 = 2 * *((_DWORD *)v5 + 223);
    if ( v8 > v9 )
      v9 = v7 + a3;
    if ( v9 + 1 >= v9 )
    {
      try
      {
        v10 = operator new(v9 + 1);
        v15 = v10;
      }
      catch ( ... )
      {
        v6 = 0;
        v5 = this;
        v3 = a3;
        v4 = a2;
        v10 = v15;
      }
      if ( !v10 )
        return (unsigned int)-2147024882;
      v11 = (const void *)*((_QWORD *)v5 + 110);
      if ( v11 )
      {
        memcpy_0(v10, v11, *((unsigned int *)v5 + 222));
        operator delete(*((void **)v5 + 110));
        *((_QWORD *)v5 + 110) = 0LL;
      }
      *((_QWORD *)v5 + 110) = v10;
      *((_DWORD *)v5 + 223) = v9;
      goto LABEL_11;
    }
    v6 = -2147024362;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v14 = 123LL;
      goto LABEL_22;
    }
  }
  return v6;
}
