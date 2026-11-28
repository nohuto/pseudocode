/*
 * XREFs of ??1IconGridItemWorker@@QEAA@XZ @ 0x1800C4EE0
 * Callers:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C0D28 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall IconGridItemWorker::~IconGridItemWorker(IconGridItemWorker *this)
{
  void *v1; // rcx

  *(_QWORD *)this = &IconGridItemWorker::`vftable';
  v1 = (void *)*((_QWORD *)this + 4);
  if ( v1 )
    CoTaskMemFree(v1);
}
