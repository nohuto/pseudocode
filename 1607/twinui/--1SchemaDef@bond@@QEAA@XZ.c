/*
 * XREFs of ??1SchemaDef@bond@@QEAA@XZ @ 0x18016B0D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1802761C0 (--1TypeDef@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall bond::SchemaDef::~SchemaDef(bond::SchemaDef *this)
{
  char *v2; // rsi
  void *v3; // rbx
  void *v4; // rbx

  v2 = (char *)this + 24;
  v3 = (void *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    bond::TypeDef::~TypeDef(*((bond::TypeDef **)this + 7));
    operator delete(v3);
    *((_QWORD *)v2 + 4) = 0LL;
  }
  v4 = (void *)*((_QWORD *)v2 + 2);
  if ( v4 )
  {
    bond::TypeDef::~TypeDef(*((bond::TypeDef **)v2 + 2));
    operator delete(v4);
    *((_QWORD *)v2 + 2) = 0LL;
  }
  std::vector<bond::StructDef>::_Tidy(this);
}
