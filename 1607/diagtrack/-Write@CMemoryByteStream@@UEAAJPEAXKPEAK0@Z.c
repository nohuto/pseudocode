/*
 * XREFs of ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x180105380
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x180050D1C (--3@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 *     WPP_SF_ @ 0x180104898 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180104D04 (WPP_SF_d.c)
 */

__int64 __fastcall CMemoryByteStream::Write(
        CMemoryByteStream *this,
        void *a2,
        unsigned int a3,
        unsigned int *a4,
        void *a5)
{
  unsigned int *v5; // r12
  unsigned int v6; // r15d
  const void *v7; // r13
  CMemoryByteStream *v8; // rsi
  unsigned int v9; // edi
  _QWORD *v10; // rcx
  unsigned __int16 v11; // dx
  unsigned int v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // ebx
  unsigned int v15; // eax
  void *v16; // r14
  const void *v17; // rdx
  size_t v18; // r8
  unsigned int v19; // ecx
  int v21; // [rsp+20h] [rbp-58h]
  void *v22; // [rsp+28h] [rbp-50h]

  v5 = a4;
  v6 = a3;
  v7 = a2;
  v8 = this;
  v9 = 0;
  if ( !a2 )
  {
    v9 = -2147024809;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v11 = 17;
LABEL_5:
      WPP_SF_(v10[2], v11, (__int64)&WPP_02dbbcd376ef35ce80ab60f01b893349_Traceguids);
      return v9;
    }
    return v9;
  }
  if ( !*((_DWORD *)this + 7) )
  {
    v12 = *((_DWORD *)this + 6);
    v13 = v12 + a3;
    if ( v12 + a3 < v12 )
    {
      v9 = -2147024785;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v11 = 19;
        goto LABEL_5;
      }
      return v9;
    }
    if ( *((_QWORD *)v8 + 1) && *((_DWORD *)v8 + 5) >= v13 )
    {
LABEL_36:
      memcpy_0((void *)(*((_QWORD *)v8 + 1) + *((unsigned int *)v8 + 6)), v7, v6);
      *((_DWORD *)v8 + 6) += v6;
      v19 = *((_DWORD *)v8 + 4);
      if ( *((_DWORD *)v8 + 6) > v19 )
        v19 = *((_DWORD *)v8 + 6);
      *((_DWORD *)v8 + 4) = v19;
      if ( v5 )
        *v5 = v6;
      return v9;
    }
    v14 = 4096;
    if ( *((_DWORD *)v8 + 5) >= 0x1000u )
    {
      v14 = *((_DWORD *)v8 + 5);
      v21 = v14;
      if ( v14 >= 0x2000001 )
      {
        v14 = v13 + 0x1000000;
        v21 = v13 + 0x1000000;
LABEL_42:
        try
        {
          v16 = operator new(v14);
          v22 = v16;
        }
        catch ( ... )
        {
          v9 = 0;
          v8 = this;
          v5 = a4;
          v6 = a3;
          v7 = a2;
          v16 = v22;
          v14 = v21;
        }
        if ( !v16 )
        {
          v9 = -2147024882;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x15u,
              (__int64)&WPP_02dbbcd376ef35ce80ab60f01b893349_Traceguids,
              v14);
          return v9;
        }
        v17 = (const void *)*((_QWORD *)v8 + 1);
        if ( v17 )
        {
          v18 = v14;
          if ( *((_DWORD *)v8 + 4) < v14 )
            v18 = *((unsigned int *)v8 + 4);
          memcpy_0(v16, v17, v18);
          operator delete(*((void **)v8 + 1));
        }
        *((_QWORD *)v8 + 1) = v16;
        *((_DWORD *)v8 + 5) = v14;
        goto LABEL_36;
      }
    }
    else
    {
      v21 = 4096;
    }
    if ( v14 < v13 )
    {
      do
      {
        v15 = 2 * v14;
        if ( v14 >= 2 * v14 )
          break;
        v14 *= 2;
        v21 = v15;
      }
      while ( v15 < v13 );
      if ( v14 < v13 )
      {
        v9 = -2147024882;
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v11 = 20;
          goto LABEL_5;
        }
        return v9;
      }
    }
    goto LABEL_42;
  }
  v9 = -2147024891;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v11 = 18;
    goto LABEL_5;
  }
  return v9;
}
