/*
 * XREFs of ?Initialize@CEnumSetStg@@QEAAJQEBQEBU_tagpropertykey@@IK@Z @ 0x180136FD4
 * Callers:
 *     ?SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x180136E14 (-SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CEnumSetStg::Initialize(
        CEnumSetStg *this,
        const struct _tagpropertykey *const *const a2,
        unsigned int a3)
{
  _QWORD *v3; // rsi
  __int64 v7; // r14
  int v8; // r8d
  unsigned int v9; // eax
  unsigned int v10; // edx
  _QWORD *v11; // r10
  _QWORD *v12; // r9
  __int64 v13; // rcx

  *((_DWORD *)this + 3) = 0;
  v3 = (_QWORD *)((char *)this + 24);
  *((_QWORD *)this + 3) = 0LL;
  v7 = a3;
  if ( is_mul_ok(a3, 0x10uLL) )
  {
    v8 = CTLocalAllocPolicy::Alloc(this, 64, 16LL * a3, (void **)this + 3);
    if ( v8 >= 0 && a3 )
    {
      do
      {
        v9 = *((_DWORD *)this + 4);
        v10 = 0;
        if ( v9 )
        {
          v11 = *a2;
          while ( 1 )
          {
            v12 = (_QWORD *)(*v3 + 16LL * v10);
            v13 = *v11 - *v12;
            if ( *v11 == *v12 )
              v13 = v11[1] - v12[1];
            if ( !v13 )
              break;
            if ( ++v10 >= v9 )
              goto LABEL_10;
          }
        }
        else
        {
LABEL_10:
          if ( v9 < a3 )
            *(GUID *)(*v3 + 16LL * (unsigned int)(*((_DWORD *)this + 4))++) = (*a2)->fmtid;
        }
        ++a2;
        --v7;
      }
      while ( v7 );
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v8;
}
