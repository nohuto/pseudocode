/*
 * XREFs of ??_GJointResize@@UEAAPEAXI@Z @ 0x1802A9A10
 * Callers:
 *     ??_EJointResize@@WBI@EAAPEAXI@Z @ 0x180105D80 (--_EJointResize@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1JointResize@@UEAA@XZ @ 0x1802A95D8 (--1JointResize@@UEAA@XZ.c)
 */

JointResize *__fastcall JointResize::`scalar deleting destructor'(JointResize *this, char a2)
{
  JointResize::~JointResize(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
